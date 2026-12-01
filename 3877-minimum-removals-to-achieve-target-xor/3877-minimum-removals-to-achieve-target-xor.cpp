class Solution {
    int n;
    int dp[41][100010];
    int rec(int i,int target , vector<int>& nums){
    
        if(i==n){
            return target == 0 ? 0 : -1e9;
        }

        if(dp[i][target]!=-1) return dp[i][target];

        int ans = -1e9;

        ans = max(ans , 1+rec(i+1,target^nums[i],nums));
        ans = max(ans , rec(i+1,target,nums));

        return dp[i][target]=ans;
    }
public:
    int minRemovals(vector<int>& nums, int target) {

        n = nums.size();

        memset(dp,-1,sizeof(dp));

        int ans = rec(0,target,nums);

        if (ans < 0) return -1;
        return n-ans;
    }
};