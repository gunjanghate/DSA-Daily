class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // set<int> st;
        vector<int> freq(101, 0);

        for(auto i : bulbs){
            freq[i] = freq[i]==0 ? 1 : 0;
        }

        vector<int> ans;

        for(int i = 0; i<freq.size(); i++){
            if(freq[i]==1) ans.push_back(i);
        }

        return ans;


        
    }
};