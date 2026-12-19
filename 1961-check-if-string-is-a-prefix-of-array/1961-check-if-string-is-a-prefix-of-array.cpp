class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.length();
        for(string wd : words){
            for(auto ch : wd){
                if(i<n && s[i]==ch) i++;
                else return false;
            }

            if(i==n) return true;
        }

        return false;
        
    }
};