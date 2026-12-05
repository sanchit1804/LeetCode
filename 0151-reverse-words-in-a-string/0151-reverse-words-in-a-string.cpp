class Solution {
public:
    string reverseWords(string s) {
        vector<string> ans;
        string temp = "";

        for(int i = 0; i < s.size(); i++) {
            if(s[i] != ' ') {
                temp += s[i];
            }
            else if(temp != "") {
                ans.push_back(temp);
                temp = "";
            }
        }

        if(temp != "") {
            ans.push_back(temp);
        }

        s = "";

        for(int i = ans.size()-1; i >= 0; i--) {
            s += ans[i];

            if(i != 0) {
                s += ' ';
            }
        }

        return s;
    }
};