class Solution {
public:
// int fibo(int n,vector<int>&dp){
//     if(n<=1){
//         return n;
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
//     return dp[n]=fibo(n-1,dp)+fibo(n-2,dp);
// }
    int fib(int n) {
        if(n<=1){
            return n;
        }
        // return fib(n-1)+fib(n-2);
        // vector<int>dp(n+1,-1);
        //  dp[0]=0;
        //  dp[1]=1;
        int curr,prev=1,prev2=0;
         for(int i=2;i<=n;i++){
            curr=prev+prev2;
            prev2=prev;
            prev=curr;
           
         }
         return curr;

        
    }
};