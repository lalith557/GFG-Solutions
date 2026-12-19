class Solution {
    long long extGcd(long long a, long long b, long long &x, long long &y) {
        if (b == 0) { x = 1; y = 0; return a; }
        long long x1, y1;
        long long g = extGcd(b, a % b, x1, y1);
        x = y1;
        y = x1 - (a / b) * y1;
        return g;
    }
  public:
    vector<int> findXandY(int a, int b, int n) {
        long long A = a, B = b, N = n;
        long long p, q;
        long long g = extGcd(A, B, p, q);
        if (N % g != 0) return {-1, -1};
        long long a2 = A / g, b2 = B / g, n2 = N / g;
        long long inv = ((p % b2) + b2) % b2;
        long long x = ((n2 % b2) * inv) % b2;     
        long long rem = N - A * x;
        if (rem < 0) return {-1, -1};              
        long long y = rem / B;
        return {(int)x, (int)y};
    }
};