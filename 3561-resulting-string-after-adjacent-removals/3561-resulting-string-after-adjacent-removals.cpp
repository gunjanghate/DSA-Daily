class Solution {
public:
    bool adj(char c1, char c2) {
        if ((c1 == 'a' && c2 == 'z') || (c2 == 'a' && c1 == 'z')) {
            return true;
        } else if (abs(c1 - c2) == 1)
            return true;

        return false;
    }
    string resultingString(string s) {

        int i = 0;
        while(i<(int)s.size()-1){
            while(i+1 < s.length() && adj(s[i],s[i+1])){
               s.erase(i, 2);

               if(i>0) i--; 
               if(i>=s.length()) break;
            }

            i++;
        }

        return s;
    }
};