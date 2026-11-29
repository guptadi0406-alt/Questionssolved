class Solution {

    vector<int> num;
    int n,offset;
   
    int rec(int i,int x,int y,int z,int dp[][80][80][80]){
        int rem = n - i;
        if (abs(x) > 2 * rem || abs(y) > rem || abs(z) > rem) return 0;

        if(i==n){
            return x==0 && y==0 && z==0;
        }

        if (dp[i][x + offset][y + offset][z + offset] != -1) return dp[i][x + offset][y + offset][z + offset];

        int ans = 0;
        if(num[i]==1){
            ans = 3*rec(i+1,x,y,z,dp);
        }else if(num[i]==2){
            ans = rec(i+1,x-1,y,z,dp)+rec(i+1,x+1,y,z,dp)+rec(i+1,x,y,z,dp);
        }else if(num[i]==3){
            ans = rec(i+1,x,y-1,z,dp)+rec(i+1,x,y+1,z,dp)+rec(i+1,x,y,z,dp);
        }else if(num[i]==4){
            ans = rec(i+1,x-2,y,z,dp)+rec(i+1,x+2,y,z,dp)+rec(i+1,x,y,z,dp);
        }else if(num[i]==5){
            ans = rec(i+1,x,y,z-1,dp)+rec(i+1,x,y,z+1,dp)+rec(i+1,x,y,z,dp);
        }else{
            ans = rec(i+1,x-1,y-1,z,dp)+rec(i+1,x+1,y+1,z,dp)+rec(i+1,x,y,z,dp);
        }


        return dp[i][x + offset][y + offset][z + offset] = ans ;
    }
public:
    int countSequences(vector<int>& nums, long long k) {

        num = nums;
        n = nums.size();

        vector<int> arr(3);
        int primes[] = {2,3,5};

        for(int i=0;i<3;i++){

            int p = primes[i];
            if (k % p == 0) {
                int x = 0;
                while(k % p == 0){
                    x++;
                    k/=p;
                }
                arr[i]=x;
            }
        }

        if(k>1 ||  arr[0] > 2 * n || arr[1] > n || arr[2] > n) return 0;

        static int dp[20][80][80][80];
        memset(dp, -1, sizeof(dp));
        offset=2*n;
        return rec(0,arr[0],arr[1],arr[2],dp);
    }   
};