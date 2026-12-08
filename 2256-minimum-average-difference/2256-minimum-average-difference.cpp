class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        vector<long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + (long long)nums[i];
        }

        int minad = INT_MAX, idx = -1;
        for (int i = 0; i < n; i++) {
            int fst = prefix[i] / (i + 1);
            int snd = 0;
            if (i != n - 1) {
                snd = (prefix[n - 1] - prefix[i]) / (n - i - 1);
            }

            int diff = abs(fst - snd);
            if (minad > diff) {
                minad = diff;
                idx = i;
            }
        }

        return idx;
    }
};