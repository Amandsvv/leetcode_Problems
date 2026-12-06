class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;

        int i = 0, n = intervals.size();
        if(n == 0) return {newInterval};
        while(i < n){
            if(newInterval.size() && newInterval[0] < intervals[i][0]){
                int low = newInterval[0], high = newInterval[1];
                if(i > 0 && low <= ans[i-1][1]){
                    low = ans[i-1][0];
                    high = max(high, ans[i-1][1]);
                    ans.pop_back();
                }
                while(i < n && high >= intervals[i][0]){
                    high = max(high,intervals[i][1]);
                    i++;
                }
                ans.push_back({low,high});
                newInterval.pop_back();
                newInterval.pop_back();
            }
            if(i < n){
                ans.push_back({intervals[i][0], intervals[i][1]});
                i++;
            }
        }

        if(newInterval.size()){
            int low = newInterval[0], high = newInterval[1];
            if(newInterval[0] <= ans[i-1][1]){
                low = ans[i-1][0];
                high = max(high,ans[i-1][1]);
                ans.pop_back();
            }
            ans.push_back({low,high});
        }
        return ans;
    }
};