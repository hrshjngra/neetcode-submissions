class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string mx=strs[0];
        for(int i=1;i<strs.size();i++){
            if(strs[i].size()>mx.size()){
                mx=strs[i];
            }
        }
        int j=0;
        while(j<mx.size()){
            for(int i=0;i<strs.size();i++){
                if(strs[i][j]!=mx[j]){
                    mx.erase(mx.begin()+j,mx.end());
                    break;
                }
            }
            j++;
        }
        return mx;
    }
};