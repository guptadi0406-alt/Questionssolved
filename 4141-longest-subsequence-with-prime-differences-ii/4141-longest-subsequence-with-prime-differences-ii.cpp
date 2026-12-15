class Solution {


    void precompute(){

        

    }

    int dp[1001];
    int rec(int i , vector<int>& nums , vector<int>& isprimes){
   
        if(dp[i]!=-1) return dp[i];
        int ans = 0;
        for(int j = i;j>=0;j--){
          
            if( isprimes[ abs(nums[i]-nums[j]) ] ){
                ans = max(ans , 1 + rec(j,nums,isprimes));
            }
        }

        return dp[i] = ans ;

    }

public:
    int longestGoodSubsequence(vector<int>& nums) {

        int n = nums.size();

        int maxn= 0;

        for(int i=0;i<n;i++){
            maxn = max( maxn , nums[i] );
        }

        vector<int> isprimes(maxn+1);
        for(int i=2;i<=maxn;i++){
            isprimes[i] = 1;
        }

        for(int i=2;i<=maxn;i++){
            if(isprimes[i]){
                for(int j=2*i;j<=maxn;j+=i){
                    isprimes[j] = 0;
                }
            }
        }

        memset(dp,-1,sizeof(dp));

        int ans = 0;
        for(int i=0;i<n;i++){
            ans = max(ans , 1+rec(i,nums,isprimes));
        }

        return ans;
    }
};