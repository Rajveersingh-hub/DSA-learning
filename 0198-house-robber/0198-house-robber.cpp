class Solution {
public:
// int helper(int n,vector<int>nums,vector<int>&dp){
//      if(n==0){
//         return nums[0];
//     }
//     if(n==1){
//         return max(nums[0],nums[1]);
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
   
//     return dp[n]=max(nums[n]+helper(n-2,nums,dp),helper(n-1,nums,dp));
// }
    int rob(vector<int>& nums) {
        int n=nums.size();
        // vector<int>dp(n,-1);
        // return helper(n-1,nums,dp);
        // optimised sol
       
         if(n==1){
        return nums[0];
    }
    if(n==2){
        return max(nums[0],nums[1]);
    }
        int prev2=nums[0];
        int prev=max(nums[0],nums[1]);
        int curr;
        for(int i=2;i<n;i++){
            curr=max(nums[i]+prev2,prev);
            prev2=prev;
            prev=curr;
        }
        return curr;
        
    }
};