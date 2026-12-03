class Solution {
    int no_of_colors;
    int no_of_house;
    int dp[110][30][110];
    int rec(int i,int last, int t , vector<int>& houses , vector<vector<int>>& cost){

        if(t<0) return 1e9;
        if(i == no_of_house){
            cout << t << " ";
            return t==0 ? 0 : 1e9;
        }

        if(dp[i][last][t]!=-1) return dp[i][last][t];

        int ans = 1e9;

        if(houses[i]==0){

            for(int j=1;j<=no_of_colors;j++){
                if(j!=last){
                    ans = min(ans,cost[i][j-1]+rec(i+1,j,t-1,houses,cost));
                }else{
                    ans = min(ans,cost[i][j-1]+rec(i+1,j,t,houses,cost));
                }
            }

        }else if(houses[i]==last){
            ans = min(ans,rec(i+1,last,t,houses,cost));
        }else{
            ans = min(ans,rec(i+1,houses[i],t-1,houses,cost));
        }

        return dp[i][last][t] = ans;
    }
public:
    int minCost(vector<int>& houses, vector<vector<int>>& cost, int m, int n, int target) {
        no_of_colors = n;
        no_of_house = m;
        memset(dp,-1,sizeof(dp));
        int ans = rec(0,n+1,target,houses,cost);
        if(ans == 1e9) return -1;
        return ans;
    }
};