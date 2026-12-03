class Solution {
public:
    long long safe_lcm(long long a, long long b) {
    long long g = gcd(a, b);

    if (a / g > 2000000000LL / b){
        return 2000000001LL;
    }

    return (a / g) * b;
}
    long long count(long long mid, int a, int b, int c) {

    long long val1 = safe_lcm(a,b);
    long long val2 = safe_lcm(b,c);
    long long val3 = safe_lcm(c,a);

    long long val4 = safe_lcm(val1,c);

    long long res1 = mid/a + mid/b + mid/c;

    long long res2 = mid/val1 + mid/val2 + mid/val3;

    long long res3 = mid/val4;

    long long ans = res1 - res2 + res3;

    return ans;
}

    
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000;
        while(low<high){
            long long mid = low+(high-low)/2;
            if(count(mid,a,b,c)>=n){
                high = mid;
            }
            else{
                low = mid+1;
            }
        }
        return (int)high;
        
    }
};