class Solution {
    int n;
    int dp[210][210];
    int mod = 1e9+7;
    int rec(int i , int last , string &s){

        if(i==n){
            return 1;
        }
        if(dp[i][last]!=-1) return dp[i][last];

        int ans = 0;

        if(s[i]=='D'){
            for(int j=0;j<last;j++){
                    ans = (ans%mod + rec(i+1,j,s)%mod)%mod;
            }
        }else{
            for(int j=last;j<n-i;j++){
                ans = (ans%mod + rec(i+1,j,s)%mod)%mod;
            }
        }
        
        return dp[i][last] = ans%mod ;
    }

public:
    int numPermsDISequence(string s) {
        n = s.length();

        int ans = 0;
        memset(dp,-1,sizeof(dp));
        for(int i=0;i<=n;i++){
            ans = (ans %mod + rec(0,i,s)%mod)%mod;
        }

        return ans%mod;
    }
};