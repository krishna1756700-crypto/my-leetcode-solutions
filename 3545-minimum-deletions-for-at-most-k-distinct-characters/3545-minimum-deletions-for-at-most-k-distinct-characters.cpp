class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>a(26,0);
        int n=s.size();
        for(int i=0;i<n;i++){
            a[s[i]-'a']++;
        }
        sort(a.begin(),a.end(),greater<int>());
        int ans=0;
        for(int i=k;i<n;i++){
            ans+=a[i];
        }
        return ans;
        
    }
};