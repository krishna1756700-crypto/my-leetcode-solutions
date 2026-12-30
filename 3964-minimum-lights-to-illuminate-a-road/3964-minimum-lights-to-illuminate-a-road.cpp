class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>ans(n,0);
        int t=n;
        for(int i=n-1;i>=0;i--){
            if(lights[i]!=0){
                t=min(t,i-lights[i]);
                ans[i]=1;
                continue;
            }
            if(t<=i)ans[i]=1;
        }
        t=-1;
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                t=max(t,i+lights[i]);
                ans[i]=1;
                continue;
            }
            if(t>=i)ans[i]=1;
        }
        int c=0;
        for(int i=0;i<n;i++){
            if(ans[i]==0){
                c++;
                i+=2;
                continue;
            }
        }
        return c;
    }
};