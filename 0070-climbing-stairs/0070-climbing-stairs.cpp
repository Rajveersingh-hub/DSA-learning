class Solution {
public:
// int helper(int i,int n,vector<int>&dp){
//     if(i>n){
//         return 0;
//     }
//     if(i==n){
//         return 1;
//     }
//     if(dp[i]!=-1){
//         return dp[i];
//     }
//     return dp[i]=helper(i+1,n,dp)+helper(i+2,n,dp);
// }
    int climbStairs(int n) {
        // vector<int>dp(n+2,-1);
        // return helper(0,n,dp);
        // int curr,next=1,next2=0;
        // for(int i=n-1;i>=0;i--){
        //     curr=next+next2;
        //     next2=next;
        //     next=curr;
        // }
        // return curr;
        if(n<=1){
            return 1;
        }
        int curr,prev2=1,prev=1;
        for(int i=2;i<=n;i++){
            curr=prev2+prev;
            prev2=prev;
            prev=curr;
        }
        return curr;
        
    }
};