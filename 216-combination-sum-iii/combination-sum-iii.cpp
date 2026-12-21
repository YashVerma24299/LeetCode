class Solution {
public:
    vector<vector<int>>ans;

    void combo(int num, int k, int n, int sum,vector<int> temp){
        if(temp.size()==k){
            sum==n ? ans.push_back(temp) : void();
            return;
        }
        
        if(num>9 || sum>n) return;

        temp.push_back(num);
        combo(num+1, k,n,sum+num, temp);
        temp.pop_back();

        combo(num+1,k, n, sum, temp);

        return;
    }


    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        combo(1,k,n, 0,temp);
        return ans;
    }
};