class Solution {
private: 
   int solve(int i , vector<int> nums,vector<int> &dp){
     // base condition 
     int n = nums.size();
     if(i >=n){
        return 0;
     }

     if(dp[i] != -1){
        return dp[i];
     }
    //rob it
     int rob = nums[i] + solve(i+2,nums,dp);
    //skip it
    int skip = solve(i+1,nums,dp);

   return dp[i] =  max(rob,skip);
   

   }    
public:
    int rob(vector<int>& nums) {
        
        vector<int> dp(nums.size(),-1);
        int ans = solve(0,nums,dp);
        return ans;
        
    }
};