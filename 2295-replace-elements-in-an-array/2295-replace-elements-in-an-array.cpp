class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        map<int,int>mm;
        for(int i=0;i<n;i++){
            mm[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int p=mm[operations[i][0]];
            mm.erase(operations[i][0]);
            mm[operations[i][1]]=p;

        }
        for(auto pp:mm){
            nums[pp.second]=pp.first;
        }
        return nums;
    }
};