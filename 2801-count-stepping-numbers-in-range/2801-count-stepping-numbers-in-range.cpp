class Solution {
    int mod = 1e9+7;
    string l,h;
    int m;
    int dp[120][15][3][3];
    
    int rec(int i,int prev,int tl,int th){

        if(i==m){
            return 1;
        }

        if(dp[i][prev][tl][th]!=-1) return dp[i][prev][tl][th];

        int ans = 0;int lo=0;int hi=9;

        if(tl) lo = l[i]-'0';
        if(th) hi = h[i]-'0';

        for(int j=lo;j<=hi;j++){

            int ntl =0;int nth=0;

            if(tl && j==l[i]-'0') ntl=1;
            if(th && j==h[i]-'0') nth=1;


            if(prev == 11 && j==0){
                ans = (ans%mod + rec(i+1,11,ntl,nth)%mod)%mod;
                continue;
            }
            
          
            if(prev == 11 || abs(prev-j) == 1 ){
                ans =  (ans % mod + rec(i+1,j,ntl,nth)%mod)%mod;
            }

        
        }
        return dp[i][prev][tl][th] = ans%mod ;
    }

public:
    int countSteppingNumbers(string low, string high) {

        if(low.length()<high.length()){
            int diff = high.length() - low.length();
            low = string(diff,'0') + low;
        }

        h=high;l=low;

        m=high.length();
        memset(dp,-1,sizeof(dp));
        return rec(0,11,1,1)%mod;

    }
};