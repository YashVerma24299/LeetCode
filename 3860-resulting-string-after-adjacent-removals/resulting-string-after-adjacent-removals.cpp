class Solution {
public:
    string resultingString(string s) {
        string ans;

        for(int i=0; i<s.size(); i++){
            if(ans.empty()){
                ans.push_back(s[i]);
                continue;
            }
            if(abs(s[i]-ans.back())==1) ans.pop_back();
            else if((s[i]=='a' || ans.back() == 'a') && (abs(s[i]-ans.back())==25))ans.pop_back();
            else if((s[i]=='z' || ans.back() == 'z') && (abs(s[i]-ans.back())==25))ans.pop_back();
            else {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};