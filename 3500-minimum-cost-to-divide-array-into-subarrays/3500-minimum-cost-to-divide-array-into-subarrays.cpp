// class Solution {
// public:
// vector<int>numspre;
// vector<int>costpre;
// vector<vector<long long>>dp;

// long long cal(int i , int j ,  vector<int>& nums, vector<int>& cost,int count , int k1){
//      long long num_sum = numspre[j+1]; 
//     // for(int k = 0 ; k <= j ; k++){
//     //     num_sum +=nums[k];
//     // }
//     num_sum +=k1*count;

//     long long cost_sum = costpre[j+1] - costpre[i] ;
//     // for(int l =i ; l <= j ; l++){
//     //     cost_sum +=cost[l];
//     // }
//     return num_sum*cost_sum ;
// }

// long long solve(int i , int j , int count , vector<int>& nums, vector<int>& cost, int k ){
//     if(i>j)
//     return 0 ;
//     if(dp[i][count] != -1)
//     return dp[i][count];
//     long long ans = LLONG_MAX;
//     for(int p = i ; p <= j ; p++){
//         long long c = cal(i,p , nums ,cost, count , k );
//         ans = min (c +solve(p+1 , j , count+1 , nums,cost , k ) , ans );
//     }
    
//     return dp [i][count] = ans ;
// }
//     long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
//         int n = nums.size();
//         int sum1 = 0; 
//         int sum2 = 0; 
//         numspre.push_back(0);
//         costpre.push_back(0);
//            dp.assign(n + 1, vector<long long>(n + 2, -1));
//         for(int i = 0 ; i < nums.size() ; i++){
//             sum1+=nums[i];
//             sum2+=cost[i];
//             numspre.push_back(sum1);
//             costpre.push_back(sum2);
//         }
        
//         return  solve(0,nums.size()-1,1 , nums, cost , k );
//     }
// };



class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> numspre(n + 1, 0);
        vector<long long> costpre(n + 1, 0);

        for (int i = 0; i < n; i++) {
            numspre[i + 1] = numspre[i] + nums[i];
            costpre[i + 1] = costpre[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);

        dp[0] = 0;

        for (int i = 1; i <= n; i++) {

            for (int j = 0; j < i; j++) {

                long long c = dp[j]
                    + numspre[i] * (costpre[i] - costpre[j])
                    + 1LL * k * (costpre[n] - costpre[j]);

                dp[i] = min(dp[i], c);
            }
        }

        return dp[n];
    }
};
