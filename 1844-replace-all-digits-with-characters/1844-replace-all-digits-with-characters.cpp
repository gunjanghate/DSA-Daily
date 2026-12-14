class Solution {
public:
    string replaceDigits(string s) {

        int n = s.length();
        for(int i = 0; i<n; i+=2){
            if((i+1)<n){
                int a = s[i+1] - '0';
                s[i+1] = char(s[i] + a);
            }
        }

        return s;
        
    }
};