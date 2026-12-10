class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> map (1000001, -1);
        for(int i = 0; i < nums.size(); i++){
            map[nums[i]] = i;
        }   
        for(auto & op: operations){
            int idx = map[op[0]];
            nums[idx] = op[1];
            map[op[1]] = idx;
            map[op[0]] = -1;
            
        }
        return nums;
    }
};