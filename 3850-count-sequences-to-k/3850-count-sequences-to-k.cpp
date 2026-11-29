class Solution {

    vector<int> num;
    int n, offset, dimX, dimYZ;
  
    vector<int> dp;
    int getIdx(int i, int x, int y, int z) {
        return ((i * dimX + (x + offset)) * dimYZ + (y + offset)) * dimYZ + (z + offset);
    }

    int rec(int i,int x,int y,int z){
        int rem = n - i;
        if (abs(x) > 2 * rem || abs(y) > rem || abs(z) > rem) return 0;
        if(i==n){
            return x==0 && y==0 && z==0;
        }
        int idx = getIdx(i, x, y, z);
        if(dp[idx]!=-1) return dp[idx];

        int ans = 0;
        if(num[i]==1){
            ans = 3*rec(i+1,x,y,z);
        }else if(num[i]==2){
            ans = rec(i+1,x-1,y,z)+rec(i+1,x+1,y,z)+rec(i+1,x,y,z);
        }else if(num[i]==3){
            ans = rec(i+1,x,y-1,z)+rec(i+1,x,y+1,z)+rec(i+1,x,y,z);
        }else if(num[i]==4){
            ans = rec(i+1,x-2,y,z)+rec(i+1,x+2,y,z)+rec(i+1,x,y,z);
        }else if(num[i]==5){
            ans = rec(i+1,x,y,z-1)+rec(i+1,x,y,z+1)+rec(i+1,x,y,z);
        }else{
            ans = rec(i+1,x-1,y-1,z)+rec(i+1,x+1,y+1,z)+rec(i+1,x,y,z);
        }


        return dp[idx] = ans ;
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

        offset = 2 * n;
        dimX = 4 * n + 1;
        dimYZ = 4 * n + 1;
        dp.assign(n * dimX * dimYZ * dimYZ, -1);
        return rec(0,arr[0],arr[1],arr[2]);
    }   
};