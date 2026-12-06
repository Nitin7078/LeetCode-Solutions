class Solution {
public:
    int partitionString(string s) {
        vector<int>arr(26,0);
        int j = 0 ; 
        int c = 1 ; 
        for(int i = 0 ; i < s.length() ; i++){
            if( arr[s[i]-'a'] == 0 ){
                j++;
                arr[s[i]-'a']++;
            }
            else{
                c++;
                for(int k = 0; k < 26 ; k++){
                    arr[k]=0;
                }
                i--;
                j=0;
            }
        }
        return c ;
        }
};