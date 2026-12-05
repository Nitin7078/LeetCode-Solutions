class Solution {
public:
    string resultingString(string s) {
        stack<char> ans;
        ans.push(s[0]);
        for (int i = 1; i < s.length(); i++) {
            if (!ans.empty() && ((ans.top() + 1 - 'a') % 26 == s[i] - 'a' ||
                                 (s[i] + 1 - 'a') % 26 == ans.top() - 'a')) {
                ans.pop();
            } else {
                ans.push(s[i]); 
            }
            
        }
        string k;
        while (!ans.empty()) {
            k.push_back(ans.top());
            ans.pop();
        }
        reverse(k.begin(),k.end());
        return k;
    }
};