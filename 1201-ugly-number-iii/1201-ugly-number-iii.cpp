class Solution {

private:

   long long cnt(long long mid,long long a,long long b,long long c){
    
    long long ab =  (mid/(lcm(a,b)));
    long long bc = (mid/(lcm(b,c)));
    long long ac = (mid/(lcm(a,c)));
    long long abc = (mid/(lcm(lcm(a,b),c)));
    return (mid/a) + (mid/b) + (mid/c) - ab - bc - ac + abc;
   }

   long long lcm(long long a,long long b){
    return (a*b)/(gcd(a,b));
   }

  
    long long  gcd(long long a,long long b){
        if(b == 0) return a;

        while(b != 0){
            long long temp = b;
            b = a%b;
            a = temp;
        }

        return a;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ans = 0;

        long long low = 1;
        long long high = 2e9;

        while(low <= high){
            long long mid = low + (high - low)/2;

            if(cnt(mid,a,b,c) >= n){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        return ans;
    }
};