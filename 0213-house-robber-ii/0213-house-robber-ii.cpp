class Solution {
public:
int helper(int st,int n,vector<int>&nums,vector<int>&dp){
    if(n<st){
        return 0;
    }
    if(n==st){
        return nums[st];
    }
    if(dp[n]!=-1){
        return dp[n];
    }
   
    return dp[n]=max(nums[n]+helper(st,n-2,nums,dp),helper(st,n-1,nums,dp));
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        if(n==1){
            return nums[n-1];
        }
        return max (helper(0,n-2,nums,dp1),helper(1,n-1,nums,dp2));
        
    }
};