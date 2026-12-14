class Solution {
public:
    int fibDP(int n, vector<int>& f){
        if(n <= 1){
            return n;
        }

        if(f[n] != -1){
            return f[n];
        }

        return f[n] = fibDP(n-1, f) + fibDP(n-2, f);

    }
    int fib(int n) {
        vector<int> f(n+1, -1);

        return fibDP(n, f);
    }
};