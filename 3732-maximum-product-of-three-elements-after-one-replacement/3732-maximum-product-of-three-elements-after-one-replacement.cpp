class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a = INT_MIN, b = INT_MAX;
        for(auto & num : nums){
            int el = abs(num);

            if(el > a){
                b = a;
                a = el;
                continue;
            }
            if(el > b){
                b = el;
            }
        }
        return (long long)a * (long long)b * 100000;
    }
};