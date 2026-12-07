class Solution {
public:

    int minimumBuckets(string hamsters) {
        int ans = 0;

        int n = hamsters.length();

        int i = 0;
        while(i<n){
            if(hamsters[i]=='H'){
                if(i+1 < n && hamsters[i+1]=='.'){
                    ans++;
                    i+=3;
                }else if(i-1>=0&& hamsters[i-1]=='.'){
                    ans++;
                    i++;
                }else{
                    return -1;
                }
            }else{
                i++;
            }
        }

        return ans;
    }
};
