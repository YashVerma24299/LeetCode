
class Solution {
public:
    vector<vector<int>> ans;
    void solve(int index, int sum,vector<int>& candidates,int target,vector<int>& temp) {

        // Base case
        if(sum == target) {
            ans.push_back(temp);
            return;
        }

        if(index >= candidates.size() || sum > target) {
            return;
        }

        temp.push_back(candidates[index]);
        solve(index, sum + candidates[index],candidates, target, temp);
        // Backtracking
        temp.pop_back();

        solve(index + 1, sum,candidates, target, temp);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> temp;
        solve(0, 0, candidates, target, temp);
        return ans;
    }
};
