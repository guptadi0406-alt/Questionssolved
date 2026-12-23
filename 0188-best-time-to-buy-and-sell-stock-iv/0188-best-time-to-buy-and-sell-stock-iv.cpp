class Solution {

        int n ;
    vector<vector<vector<int>>> dp;
    int rec(int i,int isbuy,int trans,vector<int>& prices,int k){

        if(i==n || trans==k){
            return 0;
        }

        if(dp[i][isbuy][trans]!=-1) return dp[i][isbuy][trans];

        int ans = 0;
        if(isbuy){
            ans = max(ans, prices[i]+rec(i+1,0,trans+1,prices,k));
            ans = max(ans, rec(i+1,1,trans,prices,k));
        }else{
            ans = max(ans, (-prices[i])+rec(i+1,1,trans,prices,k));
            ans = max(ans, rec(i+1,0,trans,prices,k));
        }

        return dp[i][isbuy][trans] = ans ;
    }
public:
    int maxProfit(int k, vector<int>& prices) {
        n = prices.size();
        dp.assign(n+1,vector<vector<int>>(3,vector<int>(k+1,-1)));
        return rec(0,0,0,prices,k);
    }
};