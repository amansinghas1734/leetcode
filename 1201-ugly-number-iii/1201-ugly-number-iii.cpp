class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL * a, b), ac = lcm(1LL * a, c), bc = lcm(1LL * b, c), abc = lcm(ab, c);
        auto count = [&](long long x) { 
            return x / a + x / b + x / c - x / ab - x / bc - x / ac + x / abc;
        };

        long long x = (__int128)n * abc / count(abc);  
        x = max({x / a * a, x / b * b, x / c * c});  
        long long have = count(x);
        while (have < n) { 
            x = min({x - x % a + a, x - x % b + b, x - x % c + c});
            have++;
        }
        while (have > n) {  
            x--;
            x = max({x / a * a, x / b * b, x / c * c});
            have--;
        }
        return x;
    }
};