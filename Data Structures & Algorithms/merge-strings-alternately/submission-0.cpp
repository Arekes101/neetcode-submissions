class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        int i=0;
        int j=0;
        string ans="";
        int h=0;
        while(i<n && j<m){
            if(h==0){
                ans+=word1[i];
                i++;
                h=1;
            }
            else if(h==1){
                ans+=word2[j];
                j++;
                h=0;
            }
        }
        while(j<m){
            ans+=word2[j];
            j++;
        }
        while(i<n){
            ans+=word1[i];
            i++;
        }
        return ans;
    }
};