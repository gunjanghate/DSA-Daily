class Solution {
public:
    bool dfs(vector<vector<int>>& edges, int source, int destination, vector<int>& vis){

        if(source==destination) return true;
        vis[source] = 1;
        

        for(auto v : edges[source]){
            if(!vis[v])

                if(dfs(edges, v, destination, vis)) return true;
        }

        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        if(source==destination) return true;

        if(edges.empty()) return false;
        
        vector<int> vis(n, 0);
        vector<vector<int>> adj(n);

        for(auto e : edges){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            // cout<<u<<" "<<v<<endl;
        }

        // cout<<adj[0][0]<<endl;


        return dfs(adj, source, destination, vis);
    }
};