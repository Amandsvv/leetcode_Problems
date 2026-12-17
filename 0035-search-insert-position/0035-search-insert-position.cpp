class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int i = 0,j = nums.size()-1, mid = 0;
        if(j == i) {
            if(nums[j] >= target){
                return 0;
            }
            else{
                return 1;
            } 
        }

        while(i<=j){
            mid = i + (j-i)/2;

            if(nums[mid] == target){
                return mid;
            }

            if(nums[mid] > target){
                j = mid - 1;
            }
            else{
                i = mid + 1;
            }
        }
        
        if(target > nums[mid]){
            return mid+1;
        }
        else{
            return mid;
        }
    }
};