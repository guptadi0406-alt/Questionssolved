class Solution {

    string l,h;
    int m;
    int dp[10][10][3][3];
    int rec(int i,int cnt,int tl,int th){
        
        if(i==m) return cnt;

        if(dp[i][cnt][tl][th]!=-1) return dp[i][cnt][tl][th];

        int ans = 0;



        int lo=0,hi=9;

        if(tl) lo=l[i]-'0';
        if(th) hi=h[i]-'0';


        for(int j=lo;j<=hi;j++){

            int ntl=0,nth=0;

            if(tl && j==l[i]-'0') ntl=1;
            if(th && j==h[i]-'0') nth=1;

            int ncnt = cnt;
            if(j==1) ncnt++;

            ans += rec(i+1,ncnt,ntl,nth); 
        }

        return dp[i][cnt][tl][th] = ans ;
    }
public:
    int countDigitOne(int n) {

        if(n==0) return 0;

        l = "1";
        h = to_string(n);

        m = h.length();

        if(l.length()<h.length()){
            int diff = h.length() - l.length();
            l = string(diff , '0') + l;
        }

        
        memset(dp,-1,sizeof(dp));
        return rec(0,0,1,1);
    }
};