class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //kadane's algo
        int cur_sum;
        int maxi=INT_MIN;
        for(auto x: nums){
            cur_sum+=x;
            maxi=max(maxi,cur_sum);
            if(cur_sum<0) cur_sum=0;

        }
        return maxi;
    }
};