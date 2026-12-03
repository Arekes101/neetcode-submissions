class Solution {
public:
    bool ispalim(string s){
        int i =0;
        int j = s.size()-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int l =0;
        int r =s.size()-1;
        while(l<r){
            if(s[l]!=s[r]){
                return (ispalim(s.substr(l+1,r-l)) || ispalim(s.substr(l,r-l)));
            }
            l++;
            r--;
        }
        return true;
    }
};