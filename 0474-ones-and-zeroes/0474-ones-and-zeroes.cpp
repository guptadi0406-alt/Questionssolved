class Solution {

    int dp[610][101][101];
    
    int rec(int i,int m, int n,vector<string>& strs){
        if(m<0 || n<0) return -1e9;
        if(i<0){
            return (m>=0 && n>=0) ? 0 : -1e9;
        }

        if( dp[i][m][n]!=-1) return dp[i][m][n];

        int ans = 0;

        int noof1=0;
        int noof0=0;

        for(int j=0;j<strs[i].length();j++){
            if(strs[i][j]=='1') noof1++;
            else noof0++;
        }

        
        ans = max(ans,1+rec(i-1,m-noof0,n-noof1,strs));
        ans = max(ans,rec(i-1,m,n,strs));

        return  dp[i][m][n] = ans ;
    }
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
            memset(dp,-1,sizeof(dp));
            return rec(strs.size()-1,m,n,strs);
    }
};