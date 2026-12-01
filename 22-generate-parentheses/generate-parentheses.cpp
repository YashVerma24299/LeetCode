class Solution {
public:
    vector<string> ans;
    void genrate (int n, string s, int open, int close){
        if(s.size()== n*2){
            ans.push_back(s);
            return;
        }

        if(open<n){
            genrate(n, s+'(', open+1,close);
        }
        if(close<n && close<open){
            genrate(n, s+')', open,close+1);
        }

        return;
        
    }
    vector<string> generateParenthesis(int n) {
        genrate(n,"(",1,0);
        return ans;
    }
};