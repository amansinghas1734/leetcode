class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> v(26,0);
        for(char c:s){
            v[c-'a']++;
        }
        sort(v.begin(),v.end());
        int i=0;
        int ans=0;
        while(v[i]==0){
            i++;
        }
        for(i;i<26-k;i++){
            ans+=v[i];
        }
        return ans;
    }
};