class Solution {
public:
// int helper(int st,int n,vector<int>&nums,vector<int>&dp){
//     if(n<st){
//         return 0;
//     }
//     if(n==st){
//         return nums[st];
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
   
//     return dp[n]=max(nums[n]+helper(st,n-2,nums,dp),helper(st,n-1,nums,dp));
// }
    int rob(vector<int>& nums) {
        int n=nums.size();
        // vector<int>dp1(n,-1);
        // vector<int>dp2(n,-1);
        
        if(n == 1)
    return nums[0];

if(n == 2)
    return max(nums[0], nums[1]);
        // return max (helper(0,n-2,nums,dp1),helper(1,n-1,nums,dp2));
        int prev2=nums[0];
        int prev=max(nums[0],nums[1]);
        int curr1=prev;
        for(int i=2;i<n-1;i++){
            curr1=max(nums[i]+prev2,prev);
            prev2=prev;
            prev=curr1;
        }
        prev2=nums[1];
        prev=max(nums[1],nums[2]);
        int curr2=prev;
        for(int i=3;i<n;i++){
            curr2=max(nums[i]+prev2,prev);
            prev2=prev;
            prev=curr2;
        }
        return max(curr1,curr2);
        
    }
};