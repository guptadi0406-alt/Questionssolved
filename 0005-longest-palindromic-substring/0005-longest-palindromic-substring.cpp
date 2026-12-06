class Solution {
    int dp [1010][1010];
    int rec(int i,int j,string &s){

        if(i>j) return 0;

        if(i==j) return 1;

        int ans = -1e9;
        if(dp[i][j]!=-1) return dp[i][j];

        if(s[i] == s[j]){
            ans = max(ans,2+rec(i+1,j-1,s));
        }else {
            return -1e9;
        }

        return dp[i][j] = ans ;
    }
public:
    string longestPalindrome(string s) {

        int n = s.length();

        int ans = 0;

        int indexi=-1;
        int indexj=-1;


        memset(dp,-1,sizeof(dp));

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int k = rec(i,j,s);

                if(k>ans) {
                    ans = k;
                    indexi=i;
                    indexj=j;
                }
            }
        }

        return s.substr(indexi,indexj-indexi+1);
        
    }
};