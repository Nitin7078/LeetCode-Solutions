class Solution {
public:
    bool check(int i ,int j ,string &s){
        while(i<j){
            if(s[i] != s[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
    string longestPalindrome(string s) {
        int i1, j1;
        int size = 0 ; 
        for(int i = 0 ; i < s.length() ; i++){
            for(int j = i ; j < s.length() ; j++){
                if(check(i,j,s)){
                    if(size < (j-i+1)){
                    i1 = i;
                    j1 = j ;
                    size = j-i+1;
                    }
                }
            }
        }
        return s.substr(i1, j1 - i1 + 1);
    }
};