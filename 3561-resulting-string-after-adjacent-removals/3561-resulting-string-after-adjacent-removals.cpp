class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(char i : s) {
            if(!ans.empty() && (abs(i - ans.back()) == 1 || abs(i - ans.back()) == 25)) {
                ans.pop_back();
            }
            else {
                ans.push_back(i);
            }
        }
        return ans;
    }
};