class Solution {

    int n ;
    int dp[100010][2][2];
    int rec(int i,int isbuy,int trans,vector<int>& prices){

        if(i==n || trans==2){
            return 0;
        }

        if(dp[i][isbuy][trans]!=-1) return dp[i][isbuy][trans];

        int ans = 0;
        if(isbuy){
            ans = max(ans, prices[i]+rec(i+1,0,trans+1,prices));
            ans = max(ans, rec(i+1,1,trans,prices));
        }else{
            ans = max(ans, (-prices[i])+rec(i+1,1,trans,prices));
            ans = max(ans, rec(i+1,0,trans,prices));
        }

        return dp[i][isbuy][trans] = ans ;
    }
public:
    int maxProfit(vector<int>& prices) {
        
        n=prices.size();
        memset(dp,-1,sizeof(dp));
        return rec(0,0,0,prices);
    }
};