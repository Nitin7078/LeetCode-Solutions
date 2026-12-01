class Solution {
public:
int check(int n , int a , int b , int c  ){
    int x = n ; 
    long long ab = 1LL * a / gcd(a, b) * b;
        long long bc = 1LL * b / gcd(b, c) * c;
        long long ac = 1LL * a / gcd(a, c) * c;
        long long abc = ab / gcd(ab, c) * c;
    long long count = 0;
    count += x / a;
    count += x / b;
    count += x / c;
    count -= x / ab;
    count -= x / bc;
    count -= x / ac;

    count += x / abc;

    return count;

}
    int nthUglyNumber(int n, int a, int b, int c) {
        int low = 1 ;
        int high = 2e9 ;
        while(low<=high){
            long long mid = ( high - low)/2 + low;
            if (check(mid, a, b, c) >= n) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }           
        }
        return low;
    }
};