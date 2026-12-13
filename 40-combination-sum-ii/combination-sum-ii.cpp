class Solution {
public:
    vector<vector<int>> ans;
    void solve(int i, int sum,vector<int>& candidates,int target,vector<int>& temp) {

        // Base case
        if(sum == target) {
            ans.push_back(temp);
            return;
        }

        if(i >= candidates.size() || sum > target) {
            return;
        }

        for(int j=i; j<candidates.size(); j++){
            if(j>i && candidates[j]==candidates[j-1]) continue; 
            else{
                temp.push_back(candidates[j]);
                solve(j+1,sum+candidates[j],candidates,target,temp);
                temp.pop_back();

                // solve(j+1, sum,candidates,target,temp);
            }
        }
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        solve(0, 0, candidates, target, temp);
        return ans;
    }
};