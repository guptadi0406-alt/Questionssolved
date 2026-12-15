class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        unordered_map<int,vector<int>> mp;
        long long ans = 0;


        for(int i=0;i<n;i++){
             
            int t = nums[i];
            nums[i] = 0;

            while(t>0){
                nums[i] += (t%10);
                t/=10;
            }
           
        }


        for(int i=0;i<n;i++){

            auto it = mp.find(nums[i]);

            if(it!=mp.end()){
                int found = i-d;
                auto it = upper_bound(mp[nums[i]].begin(),mp[nums[i]].end(),found) - mp[nums[i]].begin();
                ans += it;
            }

            mp[nums[i]].push_back(i);
        }

        return ans ;
    }
};