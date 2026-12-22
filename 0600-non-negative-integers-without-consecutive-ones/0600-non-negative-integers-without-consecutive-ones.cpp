class Solution {

    string l,h;
    int m;
    int dp[35][3][3][3];
    int rec(int i ,int prev , int tl,int th){

        if(i==m){
            return 1;
        }
        if(dp[i][prev][tl][th]!=-1) return dp[i][prev][tl][th];

        int ans = 0;
        int lo=0,hi=1;

        if(tl) lo = l[i] - '0';
        if(th) hi = h[i] - '0';

        for(int j = lo; j<=hi ; j++){

            int ntl = 0;
            if(tl && j == l[i]-'0') ntl = 1;

            int nth = 0;
            if(th && j == h[i]-'0') nth = 1;

          
            if( prev != 1 || j!=1 ){
                ans += rec(i+1,j,ntl,nth);    
            }
        }

        return dp[i][prev][tl][th] = ans ;
    }
public:
    int findIntegers(int n) {
        
        l = "1";
        h = "";
        while(n>0){
            h += to_string(n%2);
            n/=2;
        }
        reverse(h.begin(),h.end());

        if(l.length()<h.length()){
            int diff = h.length() - l.length();
            l = string(diff , '0') + l;
        }

        m=h.length();
        memset(dp,-1,sizeof(dp));
        return rec(0,2,1,1)+1;
    }
};