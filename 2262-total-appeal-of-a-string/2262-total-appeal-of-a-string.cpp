class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        int last[26];
        memset(last,-1,sizeof(last));
        long long ans = 0;

        for(int i=0;i<n;i++){
            int asc = (int)(s[i]-'a');
            ans += (long long)(1LL*(i-last[asc])*(n-i));
            last[asc]=i;
        }

        return ans;
    }
};