class Solution {

    string l,h;int m;
    long long dp[20][90][90][3][3];
    long long rec(int i,int sum_of_odd,int sun_of_even,int tl,int th){


        if(i==m){
            return sum_of_odd == sun_of_even;
        }

        if(dp[i][sum_of_odd][sun_of_even][tl][th]!=-1) return dp[i][sum_of_odd][sun_of_even][tl][th];

        long long ans = 0;
        int lo=0;int hi=9;

        if(tl) lo = l[i]-'0';
        if(th) hi = h[i]-'0';

        for(int j=lo;j<=hi;j++){

            int ntl=0;int nth=0;

            if(tl && j==l[i]-'0') ntl=1;
            if(th && j==h[i]-'0') nth=1;

            if(i%2==0){
                ans += rec(i+1,sum_of_odd+j,sun_of_even,ntl,nth);
            }else{
                ans += rec(i+1,sum_of_odd,sun_of_even+j,ntl,nth);

            }
        }
        return dp[i][sum_of_odd][sun_of_even][tl][th] = ans ;
    }

public:
    long long countBalanced(long long low, long long high) {
        if(low<=10 && high<=10) return 0;

        if(low<=10){
            l = "11";
        }else{
            l = to_string(low);
        }

        h = to_string(high);

        if(l.length()<h.length()){
            int diff = h.length()-l.length();
            l = string(diff,'0')+l;
        }

        m=h.length();
        memset(dp,-1,sizeof(dp));

        return rec(0,0,0,1,1);
    }
};