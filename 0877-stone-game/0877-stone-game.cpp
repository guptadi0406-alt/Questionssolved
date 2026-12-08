class Solution {

    vector<vector<vector<pair<int,int>>>> dp;
    pair<int,int> rec(int i,int j,int chance,vector<int>& arr){

    if(i>j){
        return {0,0};
    }

    if(dp[i][j][chance]!= make_pair(-1LL,-1LL)) return dp[i][j][chance];

    pair<int,int> ans = {0,0};

    if(chance == 0){

        pair<int,int>  A = rec(i+1,j,1,arr);
        A.first+= arr[i];
        pair<int,int>  B = rec(i,j-1,1,arr);
        B.first+= arr[j];

        if(A.first>B.first){
            ans = A;
        }else{
            ans = B;
        }


    }else{

        pair<int,int>  A = rec(i+1,j,0,arr);
        A.second+= arr[i];
        pair<int,int>  B = rec(i,j-1,0,arr);
        B.second+= arr[j];

        if(A.second>B.second){
            ans = B;
        }else{
            ans = A;
        }

    }


    return  dp[i][j][chance] = ans ;
}
public:
    bool stoneGame(vector<int>& piles) {
        int n = piles.size();
        dp.assign(n+1,vector<vector<pair<int,int>>>(n+1,vector<pair<int,int>>(3,{-1,-1})));
        pair<int,int> ans = rec(0,n-1,0,piles);

        if(ans.first>ans.second){
            return true;
        }else{
            return false;
        }
    }
};