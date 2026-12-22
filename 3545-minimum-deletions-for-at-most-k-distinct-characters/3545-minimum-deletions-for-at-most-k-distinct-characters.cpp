class Solution {
public:
    int minDeletion(string s, int k) {
        sort(s.begin(), s.end());
        vector<int> cnts;
        int cnt = 1, ttld = 0;
        for(int i = 1; i < s.size(); i++){
            if(s[i] != s[i-1]){
                cnts.push_back(cnt);
                cnt = 1;
                ttld++;
            }else{
                cnt++;
            }
        }
        cnts.push_back(cnt); ttld++;

        if(ttld <= k) return 0;

        sort(cnts.begin(), cnts.end());
        int diff = ttld - k;
        int ans = 0;
        for(int i = 0; i < diff; i++){
            ans+=cnts[i];
        }
        return ans;

    }
};