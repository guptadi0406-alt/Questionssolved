class Solution {
    int n;
    vector<vector<pair<int,int>>> dp;
    pair<int,int> rec(int i,int chance,vector<int>& stoneValue){
        if(i>=n){
            return {0,0};
        }

        if(dp[i][chance]!=make_pair(-1e9,-1e9)) return dp[i][chance];

        pair<int,int> ans = {-1e9,-1e9};

        if(chance==0){

            pair<int,int> a = rec(i+1,1,stoneValue);
            a.first += (stoneValue[i]);

            if(ans.first<a.first) ans = a;

            if(i+1<n){
                pair<int,int> b = rec(i+2,1,stoneValue);
                b.first += (stoneValue[i]);
                b.first += (stoneValue[i+1]);
                if(ans.first < b.first) ans = b;
            }

            if(i+2<n){

                pair<int,int> c = rec(i+3,1,stoneValue);
                c.first += (stoneValue[i]);
                c.first += (stoneValue[i+1]);
                c.first += (stoneValue[i+2]);
                if(ans.first < c.first) ans = c;
            }

        }else{

            pair<int,int> a = rec(i+1,0,stoneValue);
            a.second += (stoneValue[i]);

            if(ans.second<a.second) ans = a;

            if(i+1<n){
                pair<int,int> b = rec(i+2,0,stoneValue);
                b.second += (stoneValue[i]);
                b.second += (stoneValue[i+1]);
                if(ans.second < b.second) ans = b;
            }


            if(i+2<n){

                pair<int,int> c = rec(i+3,0,stoneValue);
                c.second += (stoneValue[i]);
                c.second += (stoneValue[i+1]);
                c.second += (stoneValue[i+2]);
                if(ans.second < c.second) ans = c;

            }

        }

        return  dp[i][chance] = ans ;
    }
public:
    string stoneGameIII(vector<int>& stoneValue) {
        n=stoneValue.size();

        dp.assign(n+1,vector<pair<int,int>>(3,{-1e9,-1e9}));
        pair<int,int> ans = rec(0,0,stoneValue);

        cout << ans.first << " " << ans.second << '\n';

        if(ans.first>ans.second){
            return "Alice";
        }else if(ans.first<ans.second){
            return "Bob";
        }else{
            return "Tie";
        }

        return "";
    }
};