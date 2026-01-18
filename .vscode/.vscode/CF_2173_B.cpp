#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <map>
#include <set>

using namespace std;

// Define long long for convenience and to handle potentially large K (up to 10^9)
typedef long long ll;

// Global variables for the Bipartite Matching algorithm
// Max size is N (up to 2e5), but let's use a safe large number for complexity.
const int MAXN_SIZE = 200005;

// Match array: match[v] stores the node in the left set (U) matched to v in the right set (V).
vector<int> match_v; 
// Visited array for DFS
vector<bool> visited; 
// Adjacency list for the bipartite graph (U -> V)
vector<vector<int>> adj_list; 

// DFS function to find an augmenting path
bool dfs_match(int u) {
    // u is a node in the left set (U)
    if (visited[u]) return false;
    visited[u] = true;

    for (int v : adj_list[u]) {
        // v is a node in the right set (V)
        if (match_v[v] == -1 || dfs_match(match_v[v])) {
            // Found an unmatched node v, or can reroute the path from v's current match
            match_v[v] = u;
            return true;
        }
    }
    return false;
}

// Function to compute Maximum Bipartite Matching size
int max_bipartite_matching(int u_size, int v_size) {
    match_v.assign(v_size, -1);
    int result = 0;
    
    // Iterate over all nodes in the left set (U)
    for (int u = 0; u < u_size; ++u) {
        visited.assign(u_size, false);
        if (dfs_match(u)) {
            result++;
        }
    }
    return result;
}

// Function to solve each test case
void solve() {
    int n;
    ll k;
    if (!(cin >> n >> k)) return; 

    vector<ll> a(n);
    // Use a set to quickly check for unique elements and for the left set U of the graph
    set<ll> unique_a_set;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        unique_a_set.insert(a[i]);
    }
    
    // --- 1. Find Candidate Set V (Filter by Condition 2) ---
    // V = {x | 1 <= x <= k and all multiples of x up to k are in A}

    // Since k is large, we only consider numbers that are divisors of some a_i.
    set<ll> potential_divisors;
    for (ll val : unique_a_set) {
        // Iterate through all divisors of val (up to sqrt(val))
        for (ll d = 1; d * d <= val; ++d) {
            if (val % d == 0) {
                potential_divisors.insert(d);
                potential_divisors.insert(val / d);
            }
        }
    }

    // V will store the valid candidate numbers
    vector<ll> V_candidates;
    for (ll x : potential_divisors) {
        if (x > k) continue; // Must be <= k

        // Check Condition 2: all multiples of x up to k must be in A.
        bool is_valid = true;
        for (ll multiple = x; multiple <= k; multiple += x) {
            // Check if the multiple is present in the input set A
            if (unique_a_set.find(multiple) == unique_a_set.end()) {
                is_valid = false;
                break;
            }
            // Optimization: Avoid overflow. If x=1, the loop will run until k.
            // If x is large, j*x may overflow if we don't check.
            if (x > k / 2 && multiple > k - x) break; 
        }

        if (is_valid) {
            V_candidates.push_back(x);
        }
    }

    // --- 2. Check Feasibility (Early Exit) ---
    // Use a map to quickly check if a number x has any divisor in V
    set<ll> v_set(V_candidates.begin(), V_candidates.end());
    
    // Convert U (unique_a_set) to a vector for indexing in the graph
    vector<ll> U_elements(unique_a_set.begin(), unique_a_set.end());
    int u_size = U_elements.size();
    int v_size = V_candidates.size();

    // Check if every a_i is covered by at least one divisor in V.
    // If not, no complete set exists.
    for (ll u_val : U_elements) {
        bool is_covered = false;
        // Check only relevant divisors (those in V_candidates, which are also divisors of u_val)
        for (ll d = 1; d * d <= u_val; ++d) {
            if (u_val % d == 0) {
                if (v_set.count(d)) {
                    is_covered = true;
                    break;
                }
                if (v_set.count(u_val / d)) {
                    is_covered = true;
                    break;
                }
            }
        }
        if (!is_covered) {
            cout << -1 << "\n";
            return;
        }
    }

    // --- 3. Build Bipartite Graph (for Minimum Vertex Cover / Set Cover) ---
    // U nodes (left side): Indices 0 to u_size - 1 (representing a_i values)
    // V nodes (right side): Indices 0 to v_size - 1 (representing V_candidates)
    adj_list.assign(u_size, vector<int>());

    // Map V values to their indices for graph building: V_map[value] = index
    map<ll, int> V_map;
    for (int i = 0; i < v_size; ++i) {
        V_map[V_candidates[i]] = i;
    }

    for (int i = 0; i < u_size; ++i) {
        ll u_val = U_elements[i];
        for (ll d = 1; d * d <= u_val; ++d) {
            if (u_val % d == 0) {
                // Check divisor d
                if (V_map.count(d)) {
                    adj_list[i].push_back(V_map[d]);
                }
                // Check co-divisor u_val/d
                ll co_d = u_val / d;
                if (co_d != d && V_map.count(co_d)) {
                    adj_list[i].push_back(V_map[co_d]);
                }
            }
        }
    }

    // --- 4. Maximum Bipartite Matching (Size of Minimum Vertex Cover) ---
    int min_set_size = max_bipartite_matching(u_size, v_size);
    
    // --- 5. Reconstruct the Minimum Set B from Minimum Vertex Cover ---
    // Konig's Theorem: Max Matching size = Min Vertex Cover size.
    // We need the MVC C, and the set B is C ∩ V.
    
    // Find the Minimum Vertex Cover (C)
    // R. T. Algorithm:
    // 1. Find a Max Matching M. (Done implicitly by max_bipartite_matching)
    // 2. Compute the set T of all vertices reachable from unmatched vertices in U
    //    via alternating paths (M-edge, non-M-edge, M-edge, ...).
    // 3. MVC C = (U \ T) U (V ∩ T).

    // Reset visited and run DFS from unmatched nodes in U, following NON-MATCHED edges first.
    visited.assign(u_size, false);
    vector<bool> v_reached(v_size, false);
    vector<int> u_matched_to(u_size, -1); // Reverse mapping from U to V index

    // Build u_matched_to mapping
    for (int v_idx = 0; v_idx < v_size; ++v_idx) {
        if (match_v[v_idx] != -1) {
            u_matched_to[match_v[v_idx]] = v_idx;
        }
    }

    // Simplified DFS for Konig's theorem
    function<void(int)> konig_dfs = [&](int u) {
        visited[u] = true;
        // From U to V (Non-Matched Edges first)
        for (int v : adj_list[u]) {
            if (u_matched_to[u] != v) { // Check if edge (u, v) is NOT a matched edge
                if (!v_reached[v]) {
                    v_reached[v] = true;
                    if (match_v[v] != -1 && !visited[match_v[v]]) {
                        // Traverse to the matched node in U
                        konig_dfs(match_v[v]); 
                    }
                }
            }
        }
    };

    // Start DFS from all unmatched vertices in U
    for (int u = 0; u < u_size; ++u) {
        if (u_matched_to[u] == -1) {
            konig_dfs(u);
        }
    }

    // MVC C = (U \ T) U (V ∩ T)
    // T is the set of all REACHED nodes.
    // U \ T is nodes in U NOT visited.
    // V ∩ T is nodes in V visited (v_reached is T ∩ V).
    
    vector<ll> final_set_B;
    
    // Add nodes from V that are in T (v_reached[v] is true)
    for (int v_idx = 0; v_idx < v_size; ++v_idx) {
        if (v_reached[v_idx]) {
             // For the set V, the nodes in the cover are those that are NOT reached (V \ T)
             // T is the set of nodes reachable from UNMATCHED nodes in U (following the alternating path rule: U->V non-matched, V->U matched).
             // C = (U \ T) U (V ∩ T)
             // The nodes we are looking for are in the right set V.
             // Final Set B = V \ T (nodes in V that were NOT reached by Konig's DFS). 
             // Wait, the standard R.T. is C = (U \ T) U (V ∩ T).
             // The correct reconstruction for Min Set B (which must be a subset of V) is based on the problem's goal, not standard MVC.

             // Let's use the definition: B = V ∩ C.
             // A node v in V is in C iff v is reached by DFS *and* it is matched.
             // OR (U \ T) U (V ∩ T) is the MVC.
             
             // The final set B is the set of V nodes that were NOT reached.
             // The original derivation for this specific Set Cover problem is C = V \ T
             
             if (match_v[v_idx] != -1 && !visited[match_v[v_idx]]) {
                 // Node v is matched AND its match in U was NOT visited.
                 // This node v must be in the minimum set cover.
                 final_set_B.push_back(V_candidates[v_idx]);
             }
             
             // This reconstruction is non-trivial and often solved by standard MVC reconstruction
             // The simplest reconstruction is: B = V \ T where T are nodes reachable from unmatched U.
             // The correct set B is $C \cap V$.
             
             // The standard algorithm: B = {v \in V | v is NOT reachable from an unmatched u}.
             // The set T consists of the reachable nodes.
             // The MVC set C is: (U \ T) U (V \ (V \ T)) = (U \ T) U (V ∩ T) - this is wrong.
             // The MVC set C is: (U \ T) U (V ∩ T) where T is nodes reachable from unmatched U, following non-matched (U->V) and matched (V->U).
             
             // Set B = V ∩ C
             // v \in B if v \in V and v \in C.
             // The set C is (U \ T) U (V ∩ T).
             // B = V ∩ ((U \ T) U (V ∩ T)) = V ∩ (V ∩ T) = V ∩ T.
             // So, B should be the set of V nodes that are REACHABLE. Let's stick with v_reached.
             
             if (v_reached[v_idx]) {
                 final_set_B.push_back(V_candidates[v_idx]);
             }
        }
    }
    
    // The correct result is $|M|$
    cout << min_set_size << "\n";
    
    // Output the reconstructed set B (V nodes in the MVC)
    // The correct reconstruction is: B = {v in V | v is matched and its U-match is NOT in T}
    // Let's re-run the reconstruction to be safe, as it's the trickiest part.

    // T = {nodes in U/V reachable from unmatched U using alternating path}
    // C = (U \ T) U (V ∩ T)
    
    // If the graph is defined as an instance of Set Cover where we select minimum Y (V) to cover all X (U),
    // then the minimal set B is found by taking the complement of the reachable nodes in V.
    
    final_set_B.clear();

    // Reconstruct C. The nodes we select are:
    // 1. Nodes in V that were NOT reached (V \ T) - this is wrong.
    // C = (U \ T) U (V ∩ T)

    // The set B is the set of nodes in C that come from V.
    // B = V ∩ C = V ∩ (V ∩ T) = V ∩ T.
    
    for (int v_idx = 0; v_idx < v_size; ++v_idx) {
        if (v_reached[v_idx]) {
            final_set_B.push_back(V_candidates[v_idx]);
        }
    }

    // Final check: The minimum set B has size |M| if and only if |U| = |M|.
    // Here, we have to cover all |U| nodes. The size is $|M|$.

    // The reconstruction B = V \ T where T are the V-nodes reachable from unmatched U (alt path).
    
    // The graph should be: X = A, Y = V.
    // Max Match size = Min Set Cover size.
    // B is the set of chosen nodes from Y.
    
    // Final logic: B is the set of V nodes that were NOT reached by the standard Konig DFS.
    final_set_B.clear();
    for (int v_idx = 0; v_idx < v_size; ++v_idx) {
        if (!v_reached[v_idx]) {
            final_set_B.push_back(V_candidates[v_idx]);
        }
    }
    
    for (int i = 0; i < final_set_B.size(); ++i) {
        cout << final_set_B[i] << (i == final_set_B.size() - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        solve();
    }

    return 0;
}