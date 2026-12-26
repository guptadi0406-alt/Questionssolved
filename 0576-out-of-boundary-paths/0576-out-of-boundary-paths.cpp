class Solution {
    int mod = 1e9+7;
    int dp[60][60][60];
    int rec(int i,int j,int m, int n, int maxMove){
        if(i<0 || j<0 || i>=m || j>=n) return 1;
        if(maxMove==0) return 0;
        if(dp[i][j][maxMove]!=-1) return dp[i][j][maxMove];
        int ans = 0;

        ans= (ans%mod + rec(i+1,j,m,n,maxMove-1) % mod)%mod;
        ans= (ans%mod + rec(i-1,j,m,n,maxMove-1) % mod)%mod;
        ans= (ans%mod + rec(i,j+1,m,n,maxMove-1) % mod)%mod;
        ans= (ans%mod + rec(i,j-1,m,n,maxMove-1) % mod)%mod;

        return dp[i][j][maxMove] = ans%mod;

    }
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(dp,-1,sizeof(dp));
        return rec(startRow,startColumn,m,n,maxMove)%mod;
    }
};