class Solution {
    int dp[310][5010];
    int rec(int i,int tot , vector<int>& coins){
        if(i<0 || tot<0) return 0;

        if(tot==0) return 1;

        if(dp[i][tot]!=-1) return dp[i][tot];
        int ans = 0;

        ans += rec(i,tot-coins[i],coins);
        ans += rec(i-1,tot,coins);

        return dp[i][tot] = ans ;
    }
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        memset(dp,-1,sizeof(dp));
        return rec(n-1,amount,coins);
    }
};