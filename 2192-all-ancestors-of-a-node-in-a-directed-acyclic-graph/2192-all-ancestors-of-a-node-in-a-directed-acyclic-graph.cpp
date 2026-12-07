class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> ances(n);
        vector<vector<int>> ans(n);
        for(int i=0; i<edges.size(); i++) {
            ances[edges[i][1]].push_back(edges[i][0]);
        }
        for(int i=0; i<n; i++) {
            vector<int> temp;
            vector<bool> vis(n, false);
            queue<int> q;
            q.push(i);
            vis[i] = true;
            while(q.size() > 0) {
                int curr = q.front();
                q.pop();
                for(int num : ances[curr]) {
                    if(!vis[num]) {
                        q.push(num);
                        temp.push_back(num);
                        vis[num] = true;
                    }
                }
            }
            sort(temp.begin(), temp.end());
            ans[i] = temp;
        }
        return ans;
    }
};