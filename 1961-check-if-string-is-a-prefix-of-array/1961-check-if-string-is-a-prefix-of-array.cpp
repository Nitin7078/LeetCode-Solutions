class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // string new1;
        // for(int i = 0; i < words.size() ; i++){
        //     for(int j = 0 ; j < words[i].length() ; j++){
        //         new1.push_back(words[i][j]);
        //     }
        // }
        // for(int i = 0; i < s.length() ; i++){
            
        //     if(s[i] != new1[i] ){
        //         return false;
        //     }
        // }
        int k = 0; 
        for(int i = 0 ; i < words.size() ; i++){
            int c = s.length() - k ;
            
            if(words[i].length() > c){
                return false;
            }
            for(int j = 0 ; j < words[i].length() ; j++){
                if(words[i][j] != s[k++]){
                    return false;
                }
            }
            if(k == s.length()){
                return true;
            }
        }
        return false ;
    }
};