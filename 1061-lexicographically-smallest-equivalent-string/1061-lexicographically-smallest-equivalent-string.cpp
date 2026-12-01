class Solution {
public:
    int find(int i, vector<int>& parent){
        if(i==parent[i]) return i;

        return parent[i] = find(parent[i], parent);
    }

    void uniong(int x, int y, vector<int>& parent, vector<int>& rank){
        int xp = find(x, parent);
        int yp = find(y, parent);

        if(xp==yp) return;

        if(xp < yp){
            parent[yp] = xp;
        }else{
            parent[xp] = yp;
        }

        // if(rank[xp]<rank[yp]){
        //     parent[xp] = yp;
        // }

        // else if(rank[xp]>rank[yp]){
        //     parent[yp] = xp;
        // }

        // else{
        //     parent[xp] = yp;
        //     rank[yp]++;
        // }

    }
    string smallestEquivalentString(string s1, string s2, string baseStr) {

        int n = s1.length();
        int m = baseStr.length();
        vector<int> parent(26);
        vector<int> rank(26, 0);

        for(int i = 0; i<26; i++) parent[i] = i;

        for(int i = 0; i<n; i++){
            int xp = s1[i]-'a';
            int yp = s2[i]-'a';

            uniong(xp, yp, parent, rank);
        }

        string ans = "";

        for(int i = 0; i<m; i++){
            ans += (char) ('a' + find(baseStr[i]-'a', parent));
        }

        return ans;
        
    }
};