class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            long long mnEl = INT_MAX, mxEl = INT_MIN;
            for(int j = i; j < n; j++){
                mnEl = min(mnEl, (long long)nums[j]);
                mxEl = max(mxEl, (long long)nums[j]);
                sum+=(mxEl - mnEl);
            }
        }
        return sum;
    }
};