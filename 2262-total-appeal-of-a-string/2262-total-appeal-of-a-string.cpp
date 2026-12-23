class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
       vector<int>ans(26,-1);
       long long sum = 0; 
       for(int i = 0; i < s.length() ;i++){
        int ch = s[i]-'a';
        sum += (long long)(i - ans[ch]) * (n - i);
        ans[ch]=i;
       }
       return sum ;
    }
};