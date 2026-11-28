class Solution {
    int dp[51][51][102];
    int mod=1e9+7;
    int rec(int n,int k,int largest,int m){
        if(k<0) return 0;
        if(n == 0){
            return k == 0;
        }

        if(dp[n][k][largest]!=-1) return dp[n][k][largest];

        int ans = 0;

        for(int i=1;i<=m;i++){
            if(i>largest){
                if(k>0){
                    ans = (ans%mod+rec(n-1,k-1,i,m)%mod)%mod;
                }
            }else{
                ans = (ans%mod + rec(n-1,k,largest,m)%mod)%mod;
            }
        }

        return dp[n][k][largest]=ans%mod;

    
    }
public:
    int numOfArrays(int n, int m, int k) {
        memset(dp,-1,sizeof(dp));
        return rec(n,k,0,m)%mod;
    }
};