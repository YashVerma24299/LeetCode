class Solution {
public:
    string resultingString(string s) {
        string ans;

        for(int i=0; i<s.size(); i++){
            char ch=s[i];

            if(!ans.empty() && (abs(ch-ans.back())==1 || abs(ch-ans.back())==25)) ans.pop_back();
            else ans.push_back(ch);
        }
        return ans;
    }
};