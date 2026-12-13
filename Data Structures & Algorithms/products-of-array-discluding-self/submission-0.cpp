class Solution {
    
public:
    int preval(int ind , vector<int> &pre){
        if(ind<0) return 1;
        return pre[ind];
    }
    int sufval(int ind , vector<int>&suf){
        if(ind>=suf.size()) return 1;
        return suf[ind];
    }
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n),suf(n),ans(n);
        for(int i=0;i<n;i++){
            pre[i] = nums[i]*preval(i-1,pre);
        }
        for(int i=n-1;i>=0;i--){
            suf[i]=nums[i]*sufval(i+1,suf);
        }
        for(int i=0;i<n;i++){
            ans[i] = preval(i-1,pre)*sufval(i+1,suf);
        }
        return ans;

    }
};
