class Solution {
public:
    int firstMatchingIndex(string s) {

        int ans = INT_MAX;
        int n = s.length();
        for(int i = 0; i<(s.length() / 2) + 1; i++){
            if(s[i]==s[n-i-1]) ans = min(ans, i);
        }

        return ans==INT_MAX ? -1 : ans;
        
    }
};