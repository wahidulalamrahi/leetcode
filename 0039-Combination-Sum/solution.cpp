class Solution {
public:
    vector<vector<int>> ans;

    void dfs(vector<int>& candidates, int target, int start, vector<int>& path) {
        if (target == 0) {
            ans.push_back(path);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {
            if (candidates[i] > target) continue; // optional pruning

            path.push_back(candidates[i]);

            // i (not i+1) because we can reuse same element
            dfs(candidates, target - candidates[i], i, path);

            path.pop_back(); // backtrack
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> path;
        dfs(candidates, target, 0, path);
        return ans;
    }
};