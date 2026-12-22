class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);

        for(int i = 0; i < s.length() ; i++ ){
            arr[s[i]-'a']++;
        }
        sort(arr.begin() , arr.end());
        int j = 25-k;
        int sum = 0; 

        for(int i = j; i>= 0 ; i--){
            sum+=arr[i];
        }
        return sum ;
    }
};