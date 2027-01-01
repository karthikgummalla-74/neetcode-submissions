class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        int j =0;
    
        for(int i = 0 ; i<strs[0].size() ;i++){
            for(j=1; j<strs.size();j++){
             if(i == strs[j].size() || strs[j][i]!=strs[0][i]){
                return strs[0].substr(0,i);
             }  
            }
        }
        return strs[0];
    }
};