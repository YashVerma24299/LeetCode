class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : operations) {
            int old=op[0], neww= op[1];

            int i=mp[old];
            nums[i]=neww;
            mp[neww]=i;
        }

        return nums;
    }
};