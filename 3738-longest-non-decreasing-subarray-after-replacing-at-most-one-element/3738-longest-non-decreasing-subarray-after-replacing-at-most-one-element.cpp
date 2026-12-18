class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int res = 0;
        int prev = 0;

        int i = 0;

        while(i<n){
            int j = i;
            while(j+1<n && nums[j] <= nums[j+1]){
                j++;
            }

            int len  = j - i + 1;
            res = max(res, min(len+1, n));
            if(i>=2){
                bool cond1 = nums[i-2] <= nums[i];
                bool cond2 = i+1 < n && nums[i-1] <= nums[i+1];

                if(cond1 || cond2){
                    res = max(res, prev + len);
                }
            }

            prev = len;
            i = j+1;
        }

        return res;
    }
};
