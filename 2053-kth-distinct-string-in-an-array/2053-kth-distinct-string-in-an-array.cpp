class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n =arr.size();
        map<string,int> mp;

        for(int i=0;i<n;i++){
            mp[arr[i]]+=1;
        }

        int c=0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1){
                c++;
            }

            if(c==k){
                return arr[i];
            }
        }

        return "";
    }
};