class Solution {

    string l,h;
    int m;
    long long dp[20][3][3];
    long long rec(int i,int th,int tl){

        if(i == m ){
            return 1;
        }

        if(dp[i][th][tl]!=-1) return dp[i][th][tl];

        long long ans = 0;

        int lo = 1;int hi = 9;

        if(tl) lo = l[i] - '0';
        if(th) hi = h[i] - '0';

        for(int j = lo;j<=hi;j++){

            int ntl = 0;
            if(tl && j == l[i]-'0') ntl = 1;

            int nth = 0;
            if(th && j == h[i]-'0') nth = 1;

            ans += rec(i+1,nth,ntl);
        }

        return dp[i][th][tl] = ans ;

    }
public:
    long long countDistinct(long long n) {

        l = "1";
        h = to_string(n);

        m = h.length();

        if(l.length()<h.length()){
            int diff = h.length() - l.length();
            l = string(diff , '0') + l;
        }
        memset(dp,-1,sizeof(dp));


        return rec(0,1,1);
    }
};