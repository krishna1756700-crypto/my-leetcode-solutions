class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>ans(3);
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(abs(nums[i])>abs(ans[2])){
                ans[0]=ans[1];
                ans[1]=ans[2];
                ans[2]=nums[i];
            }
            else if(abs(nums[i])>abs(ans[1])){
                     ans[0]=ans[1];
                     ans[1]=nums[i];
            }
            else if(abs(nums[i])>abs(ans[0])){
                ans[0]=nums[i];
            }
            
        }
        long long a=1;
        a*=ans[2];
        a*=ans[1];
        a*=1e5;
        a=abs(a);
        return a;
    }
};