class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string count="";
        for(int i=0;i<strs[0][i];i++){
            if(strs[0][i]==strs[strs.size()-1][i]) count+=strs[0][i];
            else return count;
        }
        return count;
    }
};