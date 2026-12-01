class Solution {
private:
    // void dfs(int i, vector<vector<int>>& isConnected, vector<int>& vis) {
    //     vis[i] = 1;
    //     for (int j = 0; j < isConnected[i].size(); j++) {
    //         if ((isConnected[i][j] == 1) && !vis[j])
    //             dfs(j, isConnected, vis);
    //     }
    // }
    int find(int i, vector<int>& parent){
        if(i==parent[i]) return i;

        return parent[i] = find(parent[i], parent);
    }

    void uniong(int x, int y, vector<int>& parent, vector<int>& rank){
        int xp = find(x, parent);
        int yp = find(y, parent);

        if(xp==yp) return;

        if(rank[xp]<rank[yp]){
            parent[xp] = yp;
        }

        else if(rank[xp]>rank[yp]){
            parent[yp] = xp;
        }

        else{
            parent[xp] = yp;
            rank[yp]++;
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();

        vector<vector<int>> adjList(V);

        for(int i = 0; i < V; i++){
            for(int j = 0; j < V; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adjList[i].push_back(j);
                }
            }
        }

        vector<int> parent(V);
        vector<int> rank(V, 0);

        for(int i = 0; i<V; i++) parent[i] = i;

        vector<int> vis(V + 1, 0);
        // int cnt = 0;

        // for(int i = 0; i < V; i++){
        //     if(!vis[i]){
        //         cnt++;
        //         dfs(i, isConnected, vis);
        //     }
        // }

        // for (int i = 0; i < V; i++) {

        //     if (!vis[i]) {
        //         queue<int> q;
        //         q.push(i);
        //         vis[i] = 1;
        //         cnt++;

        //         while (!q.empty()) {
        //             int u = q.front();
        //             q.pop();

        //             for (int v = 0; v < V; v++) {

        //                 if (isConnected[u][v] == 1 && !vis[v]) {
        //                     vis[v] = 1;
        //                     q.push(v);
        //                 }
        //             }
        //         }
        //     }
        // }

        for(int u = 0; u<V; u++){
            for(auto v : adjList[u]){
                int x = find(u, parent);
                int y = find(v, parent);

                if(x!=y){
                    uniong(x, y, parent, rank);
                }
            }
        }
        set<int> st;
        for(int i = 0; i < V; i++){
            st.insert(find(i, parent));  
        }
        int cnt = st.size();

        return cnt;
    }
};