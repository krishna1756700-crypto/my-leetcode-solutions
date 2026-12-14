class Solution {
public:
    void merge(vector<int>&nums,long long  l,long long  r,long long  mid,int &count){
        if(l==r)return;
        vector<long long >temp1;
        vector<long long >temp2;
        for(long long  i=l;i<=mid;i++){
            temp1.push_back(nums[i]);
        }
        for(long long  i=mid+1;i<=r;i++){
            temp2.push_back(nums[i]);
        }
        int n1=temp1.size();
        int n2=temp2.size();
        int x=0;
        int y=0;
        int z=l;
         while(x<n1&&y<n2){
            if(temp1[x]>2*temp2[y]){
                count+=n1-x;
              
                y++;
            }
            else{
                x++;
            }
        }
        x=0;
        y=0;
        while(x<n1&&y<n2){
            if(temp1[x]>temp2[y]){
                nums[z++]=temp2[y];
                y++;
            }
            else{
                nums[z++]=temp1[x++];
            }
        }
        while(x<n1)nums[z++]=temp1[x++];
        while(y<n2)nums[z++]=temp2[y++];
    }
    void mergesort(vector<int>&nums,long long  l,long long  r,int&count){
        if(l>=r)return ;
        long long  mid=l+(r-l)/2;
         
        mergesort(nums,l,mid,count);
        mergesort(nums,mid+1,r,count);
    
        merge(nums,l,r,mid,count);

    }
    int reversePairs(vector<int>& nums) {
        int count=0;
        mergesort(nums,0,nums.size()-1,count);
        return count;
    }
};