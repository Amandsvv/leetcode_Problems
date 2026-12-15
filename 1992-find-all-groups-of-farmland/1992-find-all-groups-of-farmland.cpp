class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>  res;
        int r = land.size(), c = land[0].size();

        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                if(land[i][j] == 1){
                    int k = i, l = j;
                    while(k < r && land[k][j] == 1) k++;
                    while(l < c && land[i][l] == 1) l++;

                    k--; l--;

                    for(int m = i ; m <= k; m++){
                        for(int n = j; n <= l; n++){
                            land[m][n] = 0;
                        }
                    }

                    res.push_back({i, j, k, l});
                }
            }
        }

        return res;
    }
};