class Solution {
public:
    char findMin(unordered_map<char, int> mp){
        char c;
        int cur = INT_MAX;
        for(auto [i, k]: mp){
            if(k<cur){
                c = i;
                cur = k;
            }
        }

        return c;
    }
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(auto c : s) mp[c]++;
        if(k==mp.size()) return 0;
        int ans = 0;
        while(k<mp.size()){
            char c = findMin(mp);
            ans += mp[c];
            mp.erase(c);
        }

        return ans;
        
    }
};