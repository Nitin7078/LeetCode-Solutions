class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int ans=nums.size();
        for(int i  =0 ; i < ans;i++){
            for(int y = i+1 ; y < ans;){
                if (nums[i]==nums[y]){
                    
                    for(int k = y;k<ans-1;k++){
                        
                        nums[k]=nums[k+1];
                    }
                    ans--;
                }
                else
                y++;
            }
        }
        return ans;
    }
};