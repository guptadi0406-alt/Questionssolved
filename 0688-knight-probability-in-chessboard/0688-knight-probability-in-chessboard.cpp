class Solution {

    int dr[8] = {-2, -2, -1, -1,  1,  1,  2,  2};
    int dc[8] = {-1,  1, -2,  2, -2,  2, -1,  1};

    vector<vector<vector<long double>>> dp;
    long double rec(int i,int j,int k,int n){
        if(i>=n || j>=n || i<0 || j<0) return 0;

        if(k==0){
            return 1;
        }

        if(dp[i][j][k]!=-1) return dp[i][j][k];

        long double sum = 0;

        for(int d=0;d<8;d++){
            sum += rec(i+dr[d],j+dc[d],k-1,n);
        }

        return dp[i][j][k] = sum/8;
    }
public:
    double knightProbability(int n, int k, int row, int column) {


        dp.assign(n+1,vector<vector<long double>>(n+1,vector<long double>(k+1,-1)));
        long double ans = rec(row,column,k,n);

        return ans;
    }
};