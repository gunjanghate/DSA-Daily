class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {

        unordered_map<int, int> mp;
        unordered_map<int, int> valueToidx;

        for(int i = 0;i<ops.size(); i++){
            int key = ops[i][0];
            int value = ops[i][1];

            if(valueToidx.find(key)!=valueToidx.end()){
                int idx = valueToidx[key];

                mp[ops[idx][0]] = ops[i][1];
                valueToidx[ops[i][1]] = idx;
            }else{
                mp[ops[i][0]] = ops[i][1];
                valueToidx[ops[i][1]] = i;
            }
        }

        for(int i = 0; i<nums.size(); i++){

            if(mp[nums[i]]!=0){
                nums[i] = mp[nums[i]];
            }
        }

        return nums;        
    }
};