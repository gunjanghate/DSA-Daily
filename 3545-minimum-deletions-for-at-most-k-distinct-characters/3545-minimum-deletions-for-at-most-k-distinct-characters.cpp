class Solution {
public:
    char findMin(unordered_map<char, int> mp) {
        char c;
        int cur = INT_MAX;
        for (auto [i, k] : mp) {
            if (k < cur) {
                c = i;
                cur = k;
            }
        }

        return c;
    }
    int minDeletion(string s, int k) {
        // unordered_map<char, int> mp;
        vector<int> mp(26, 0);
        for (auto c : s)
            mp[c - 'a']++;
        if (k == mp.size())
            return 0;
        int ans = 0;
        // while(k<mp.size()){
        //     char c = findMin(mp);
        //     ans += mp[c];
        //     mp.erase(c);
        // }
        sort(mp.begin(), mp.end());
        int n = mp.size();
        int dist = 0;
        for (auto i : mp) {
            if (i > 0)
                dist++;
        }
        for (int i = 0; i < 26 && dist > k; i++) {
            if (mp[i] > 0) {
                ans += mp[i];
                dist--;
            }
        }

        return ans;
    }
};