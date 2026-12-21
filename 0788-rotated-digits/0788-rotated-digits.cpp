class Solution {
    string l,h;
    int m;
    int dp[10][3][3][3];

    int rec(int i,int nonsym,int tl,int th){

        if(i == m ){
            return nonsym==1;
        }

        if(dp[i][nonsym][tl][th]!=-1) return dp[i][nonsym][tl][th];

        int ans = 0;

        int lo = 0;int hi = 9;

        if(tl) lo = l[i] - '0';
        if(th) hi = h[i] - '0';

        for(int j =lo;j<=hi;j++){

            int ntl = 0;
            if(tl && j == l[i]-'0') ntl = 1;

            int nth = 0;
            if(th && j == h[i]-'0') nth = 1;
        
            if(j == 2 || j==5 || j==6 || j==9){
                ans += rec(i+1,1,ntl,nth);
            }else if(j==0 || j==1 || j==8){
                ans += rec(i+1,nonsym,ntl,nth);
            }   

        }
   
        return dp[i][nonsym][tl][th] = ans ;
    }
public:
    int rotatedDigits(int n) {
        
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