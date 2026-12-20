class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int n=arr.size();
        int z=0;
        vector<int>ans;
        while(z<n-1){
            if(arr[z]+1==arr[z+1]){
                z++;
                continue;
            }
            int i;
            for( i=z+1;i<n;i++){
                if(arr[i]==arr[z]+1)break;
            }
            ans.push_back(i);
            int x=0;
            int y=i-1;
            while(x<=y){
                swap(arr[x],arr[y]);
                x++;y--;
            }
            z=0;
        }
        return ans;
    }
};