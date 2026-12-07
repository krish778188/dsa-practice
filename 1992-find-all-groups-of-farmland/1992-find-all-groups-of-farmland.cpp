class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        vector<vector<int>> ans;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(land[i][j] == 1 && !vis[i][j]) {
                    queue<pair<int, int>> q;
                    q.push({i, j});
                    vis[i][j] = true;
                    int idxI, idxJ;
                    while(q.size() > 0) {
                        idxI = q.front().first;
                        idxJ = q.front().second;
                        q.pop();
                        if(idxI+1 < n && !vis[idxI+1][idxJ] && land[idxI+1][idxJ] == 1) {
                            q.push({idxI+1, idxJ});
                            vis[idxI+1][idxJ] = true;
                        }
                        if(idxJ+1 < m && !vis[idxI][idxJ+1] && land[idxI][idxJ+1] == 1) {
                            q.push({idxI, idxJ+1});
                            vis[idxI][idxJ+1] = true;
                        }
                    }
                    ans.push_back({i, j, idxI, idxJ});
                }
            }
        }
        return ans;
    }
};