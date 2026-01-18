#include <bits/stdc++.h>
using namespace std;

int main() {
    int t9;
    cin >> t9;
    while (t9--) { 
          int n;
        cin >> n;
        vector<int> parent(n);
        for (int i = 0; i < n; i++) {
            cin >> parent[i];
            parent[i]--;
        }

        vector<vector<int>> adj(n);
        int root = -1;

        for (int i = 0; i < n; i++) {
            if (parent[i] == i)
                {root = i;
                continue;}
            adj[parent[i]].push_back(i);
            adj[i].push_back(parent[i]);
        }
        stack<pair<int,int>>st;
        st.push({root,-1});
        vector<int>vt;
        vector<vector<int>> an;
        while(!st.empty()){
            int x=st.top().first;
            int px=st.top().second;
            st.pop();
            vt.push_back(x);
            int ct=0;
            for(auto it:adj[x]){
                if(it!=px){
                    ct++;
                    // vt.push_back(it);
                    st.push({it,parent[it]});
                }
            }
            if(ct==0){
                an.push_back(vt);
                // for(auto it:vt){
                //     cout<<it<<" ";
                // }
                vt.clear();
            }
        }
        cout<<an.size()<<'\n';
        for(int i=0;i<an.size();i++){
            cout<<an[i].size()<<'\n';
            for(int j=0;j<an[i].size();j++){
                cout<<an[i][j]+1<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
    }
}
