class Solution {

    string l,h;
    int m;
    long long dp[20][12][12][20][3][3];
    long long  rec(int i,int prev_prev,int prev,int wavycnt,int tl,int th){

        if(i==m){

            return wavycnt;
        }

        if(dp[i][prev_prev][prev][wavycnt][tl][th]!=-1) return dp[i][prev_prev][prev][wavycnt][tl][th];

        long long  ans = 0;

        int lo = 0,hi=9;

        if(tl) lo = l[i]-'0';
        if(th) hi = h[i]-'0';


        for(int j=lo;j<=hi;j++){
            int ntl = 0;int nth=0;

            if(tl && j==l[i]-'0') ntl = 1;
            if(th && j==h[i]-'0') nth = 1;


            if (prev == 10 && j == 0) {
                ans += rec(i + 1, 10, 10, wavycnt, ntl, nth);
                continue;
            }

            int twavyness = wavycnt;

           
            if(prev_prev!=10 && prev>j && prev_prev<prev) twavyness++;
            else if(prev_prev!=10 && prev<j && prev_prev>prev) twavyness++;

        
            ans += rec(i+1,prev,j,twavyness,ntl,nth);

        }

        return dp[i][prev_prev][prev][wavycnt][tl][th]=ans ;
    }

public:
    long long totalWaviness(long long num1, long long num2) {
        l = to_string(num1);
        h = to_string(num2);


        if(l.length()<h.length()){
            int diff = h.length() - l.length();
            l = string(diff , '0') + l;
        }
        m = h.length();

        memset(dp,-1,sizeof(dp));

        return rec(0,10,10,0,1,1);
    }
};