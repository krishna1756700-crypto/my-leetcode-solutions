class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int>ans;
        int n=arr.size();
        for(int i=n-1;i>0;i--){
            int maxi=0;
            for(int j=0;j<=i;j++){
                if(arr[maxi]<arr[j])maxi=j;
            }
            ans.push_back(maxi+1);
            int x=0;
            int y=maxi;
            while(x<y){
                swap(arr[x],arr[y]);
                x++;y--;
            }
            ans.push_back(i+1);
            x=0;
            y=i;
            while(x<y){
                  swap(arr[x],arr[y]);
                x++;y--;
            }
        }
        return ans;
    }
};