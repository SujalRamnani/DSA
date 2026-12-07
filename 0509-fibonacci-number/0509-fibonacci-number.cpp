// class Solution {
// public:
// int fibo(int n){
//     if (n==0) return 0;
//         if(n==1) return 1;
//         if (n==2) return 1;
//         return fibo(n-1)+fibo(n-2);
// }
//     int fib(int n) {
//         if (n==0) return 0;
//         if(n==1) return 1;
//         if (n==2) return 1;
//         int ans=fibo(n);
//         return ans;
        
//     }
// };


class Solution {
public:
int fibo(int n,vector<int> &dp){
     if (n==0) return 0;
        if(n==1) return 1;
        if (n==2) return 1;
        if (dp[n]!=-1) return dp[n];

        int ans=fibo(n-1,dp)+fibo(n-2,dp);
        dp[n]=ans;
    return ans;
}
    int fib(int n) {
        vector<int> dp(n+1,-1);
        int ans=fibo(n,dp);
        return ans;
        
        
    }
};