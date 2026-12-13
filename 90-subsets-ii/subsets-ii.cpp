class Solution {
public:
    vector<vector<int>> ans;

    void f(int i, vector<int>& nums, vector<int>& temp) {
        if (i == nums.size()) {
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);
        f(i + 1, nums, temp);
        temp.pop_back();

        int next =i+1;
        while(next<nums.size() && nums[next] == nums[i]) next++;

        f(next, nums, temp);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> temp;
        sort(nums.begin(), nums.end());
        f(0, nums, temp);
        return ans;
    }
};