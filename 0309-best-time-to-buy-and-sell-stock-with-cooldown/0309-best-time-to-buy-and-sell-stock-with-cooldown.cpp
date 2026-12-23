class Solution {
    int n;
    int dp[6000][3][3];
    int rec(int i,int isbuy,int issell , vector<int>& prices){

        if(i>=n){
            return 0;
        }

        if(dp[i][isbuy][issell]!=-1) return dp[i][isbuy][issell];

        int ans = 0;

        if(issell){
            ans = max(ans,rec(i+1,0,0,prices));
        }else if(isbuy){
            ans = max(ans,prices[i]+rec(i+1,0,1,prices));
            ans = max(ans,rec(i+1,1,0,prices));
        }else{
            ans = max(ans,(-prices[i])+rec(i+1,1,0,prices));
            ans = max(ans,rec(i+1,0,0,prices));
        }

        return dp[i][isbuy][issell] = ans ;
    }
public:
    int maxProfit(vector<int>& prices) {
        n=prices.size();
        memset(dp,-1,sizeof(dp));
        return rec(0,0,0,prices);

    }
};