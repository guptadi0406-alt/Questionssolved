class Solution {

    int n;
    long long  dp[1010][2][2][550];
    long long rec(int i,int buy,int sell,int trans,vector<int>& prices, int k){

        if(trans==k) return 0;

        if(i==n) return (buy==0 && sell==0) ? 0 : -1e18;
        if(dp[i][buy][sell][trans]!=-1) return dp[i][buy][sell][trans];
        long long ans = -1e18;

        if(buy){
            ans = max(ans , 1LL*prices[i]+rec(i+1,0,0,trans+1,prices,k));
            ans = max(ans , rec(i+1,1,0,trans,prices,k));

        }else if(sell){
            ans = max(ans , -1LL*prices[i]+rec(i+1,0,0,trans+1,prices,k));
            ans = max(ans , rec(i+1,0,1,trans,prices,k));
        }else{
            ans = max(ans , -1LL*prices[i]+rec(i+1,1,0,trans,prices,k));
            ans = max(ans , 1LL*prices[i]+rec(i+1,0,1,trans,prices,k));
            ans = max(ans , rec(i+1,0,0,trans,prices,k));

        }
        return dp[i][buy][sell][trans] = ans ;
    }
public:
    long long maximumProfit(vector<int>& prices, int k) {
        n = prices.size();
        memset(dp,-1,sizeof(dp));
        return rec(0,0,0,0,prices,k);
    }
};