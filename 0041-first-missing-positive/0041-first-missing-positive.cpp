class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int j = -1;
        
        for(int i = 0 ; i < nums.size() ; i++){
            if( nums[i] > 0){
                j = i ;
                break;
            }
        }
        int i = 1 ;
        int k = j ;
        for(;j<nums.size();j++){
            if(j+1<nums.size())
            {if(nums[j]==nums[j+1]){
                continue;
            }}
            if(nums[j] != i){
                return i;
            }
            i++;
        }
        if(k != -1 &&nums[k] == 1 ){
            return nums[nums.size()-1] + 1;
        }
        
        return 1;
    }
};