class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> revprefsum;
        long long sum = 0;
        for(int i = n-1; i>=0; i--){
            revprefsum.push_back(sum);
            sum += nums[i];
        }

        // reverse(begin(revprefsum), end(revprefsum));

        sum = 0;
        long long ans = INT_MAX;
        int idx = 0;

        for(int i = 0; i<n; i++){
            sum+=nums[i];
            int j = n - i - 1;

            // cout<<"i: "<<i<<endl;
            // cout<<"j: "<<j<<endl;
            // cout<<"revprevSum: "<<revprefsum[j]<<endl;

            long long a = sum / (i+1);
            long long b = j==0? 0 : revprefsum[j] / j;

            // cout<<"a: "<<a<<endl;
            // cout<<"b: "<<b<<endl;

            long long diff = abs(a-b);
            // cout<<"diff: "<<diff<<endl;

            if(diff < ans){
                ans = diff;
                idx = i;
            }

            if(diff == 0){
                return i;
            }

        }

        return idx;
    }
};