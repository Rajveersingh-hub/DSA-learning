class Solution {
public:
// int ways(int n,vector<int>cost, vector<int>&dp){
//     if(n<=1){
//         return 0;                     // TC-O(N) SC-O(N)
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
//     return dp[n]=min((cost[n-1]+ways(n-1,cost,dp)),(cost[n-2]+ways(n-2,cost,dp)));
    
// }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        // vector<int>dp(n+1,-1);
        // return ways(n,cost,dp);
        if(n<=1){
            return 0;
        }
        int curr,prev1=0,prev=0;
        for(int i=2;i<=n;i++){
            curr=min(cost[i-1]+prev,cost[i-2]+prev1);
            prev1=prev;
            prev=curr;
        }
        return curr;

        
    }
};