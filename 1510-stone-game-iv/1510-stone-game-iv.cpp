class Solution {

    int dp[100100];
    int rec(int i){

        if(i==0){
            return 0;
        }

        if(dp[i]!=-1) return dp[i];

        int ans = 0;
        
        int t = 1;
        while(t*t<=i){
            if(rec(i-(t*t))==0){
                ans = 1;
            }
            t+=1;
        }

        return dp[i] = ans ;
    }
public:
    bool winnerSquareGame(int n) {
 
        memset(dp,-1,sizeof(dp));
        return rec(n);
    }
};