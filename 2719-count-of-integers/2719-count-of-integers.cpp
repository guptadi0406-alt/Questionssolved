class Solution {

    string l,h;int m;
    int mod = 1e9+7;
    int dp[30][300][3][3];
    int rec(int i,int sum,int tl,int th,int min_sum, int max_sum){

        if(sum>max_sum) return 0;

        if(i==m){
            if(sum>=min_sum && sum<=max_sum) return 1;
            return 0;
        }

        if(dp[i][sum][tl][th]!=-1) return dp[i][sum][tl][th];

        int ans = 0;
        int lo=0,hi=9;

        if(tl) lo=l[i]-'0';
        if(th) hi=h[i]-'0';

        for(int j=lo;j<=hi;j++){
            int ntl=0,nth=0;

            if(tl && j==l[i]-'0') ntl=1;
            if(th && j==h[i]-'0') nth=1;

            ans = (ans%mod + rec(i+1,sum+j,ntl,nth,min_sum,max_sum)%mod)%mod;

        }

    return dp[i][sum][tl][th]=ans%mod;

    }

public:
    int count(string num1, string num2, int min_sum, int max_sum) {
        
        if(num1.length()<num2.length()){
            int diff = num2.length()-num1.length();
            num1 = string(diff,'0') +num1;
        }

        h = num2;l=num1;m=num2.length();
        memset(dp,-1,sizeof(dp));

        return rec(0,0,1,1,min_sum,max_sum)%mod;
    }
};