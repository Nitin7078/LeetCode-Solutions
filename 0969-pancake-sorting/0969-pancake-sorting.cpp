class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int>ans;
        for(int i = 0 ; i < arr.size()-1 ; i++){
            int max_i = 0; 

            for(int j = 0; j < arr.size()-i ; j++){
                if(arr[j] > arr[max_i]){
                    max_i = j ; 
                }
            }
             if(max_i != arr.size()-1-i) {
                if(max_i != 0) {
                    ans.push_back(max_i+1);
                    reverse(arr.begin(), arr.begin()+max_i+1);
                }

                ans.push_back(arr.size()-i);
                reverse(arr.begin(), arr.begin()+arr.size()-i);
            }
        }
        return ans ;
    }
};