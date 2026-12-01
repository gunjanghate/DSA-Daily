class Solution {
public:
    int find(int x, vector<int>& parent){
        if(x==parent[x]) return x;

        return parent[x] = find(parent[x], parent);
    }

    void uniong(int x, int y, vector<int>& parent, vector<int>& rank){
        int xp = find(x, parent);
        int yp = find(y, parent);

        if(xp==yp) return;

        if(rank[xp]<rank[yp]){
            parent[xp] = yp;
        }else if(rank[yp]<rank[xp]){
            parent[yp] = xp;
        }else{
            parent[xp] = yp;
            rank[yp]++;
        }
    }
    bool equationsPossible(vector<string>& equations) {

        // unordered_map<int, int> mp;


        // for(auto e : equations){
        //     int key = e[0] + e[3];
        //     int value = e[1];
        //     if(mp.find(key)!=mp.end()){
        //         if(mp[key]!=value) return false;
        //     }
        //     mp[key] = value;
        // }

        // return true;

        // vector<vector<int>> adj(26);

        // for(auto e : equations){
        //     if(e[1]=='='){
        //         int a = e[0] - 'a';
        //         int b = e[3] - 'a';

        //         adj[a].push_back(b);
        //         adj[b].push_back(a);
        //     }
        // }

        // vector<int> comp(26, -1);
        // int id = 0;
        // for(int i = 0; i<26; i++){
        //     if(comp[i]!=-1) continue;
        //     queue<int> q;
        //     q.push(i);

        //     comp[i] = id;

        //     while(!q.empty()){
        //         int k = q.front();
        //         q.pop();

        //         for(auto e : adj[k]){
        //             if(comp[e]==-1){
        //                 comp[e] = id;
        //                 q.push(e);
        //             }
        //         }

        //     }

        //     id++;
        // }

        // for(auto e : equations){
        //     if(e[1]=='!'){
        //         int a = e[0] - 'a';
        //         int b = e[3] - 'a';

        //         if(comp[a]==comp[b]) return false;
        //     }
        // }

        int n = equations.size();
        vector<int> parent(26);
        vector<int> rank(26, 0);

        for(int i = 0; i<26; i++){
            parent[i] = i;
        }
        for(auto e : equations){
            if(e[1]=='='){
                int a = e[0] - 'a';
                int b = e[3] - 'a';

                uniong(a, b, parent, rank);
            }
        }

        for(auto e : equations){
            if(e[1]=='!'){
                int a = find(e[0] - 'a', parent);
                int b = find(e[3] - 'a', parent);

                if(a==b) return false;
            }
        }



        return true;

        
    }
};