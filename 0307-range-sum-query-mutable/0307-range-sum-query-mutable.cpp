class NumArray {

    int t[400400];

    void build(int l,int r,int id,vector<int>& nums){

        if(l==r){
            t[id] = nums[l];
            return ;
        }

        int mid = (l+r)/2;
        build(l,mid,2*id,nums);
        build(mid+1,r,2*id+1,nums);
        t[id] = t[2*id] + t[2*id+1];

    }

     void updatetree(int l,int r,int id,vector<int>& nums,int index, int val){
        

        if(index<l || index>r) return ;

        if(l==r){
            nums[index] = val;
            t[id] = val;
            return ;
        }

        int mid = (l+r)/2;
        updatetree(l,mid,2*id,nums,index,val);
        updatetree(mid+1,r,2*id+1,nums,index,val);
        t[id] = t[2*id] + t[2*id+1];

    }


    int query(int l,int r,int id,int left,int right){

        if(left>r || right<l) return 0;
        if(left<=l && right>=r){
            return t[id];
        }

        int mid = (l+r)/2;
        int a  = query(l,mid,2*id,left,right);
        int b = query(mid+1,r,2*id+1,left,right);
        return a + b;

    }
public:
    int n;
    vector<int> num;

    NumArray(vector<int>& nums) {
        num = nums;
        n = nums.size();
        build(0,n-1,1,num);
    }
    
    void update(int index, int val) {
        updatetree(0,n-1,1,num,index,val);
    }
    
    int sumRange(int left, int right) {
        return query(0,n-1,1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */