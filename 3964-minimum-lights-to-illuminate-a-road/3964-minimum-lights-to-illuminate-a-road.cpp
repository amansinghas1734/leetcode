class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> v(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0){
                continue;
            }
            int x=i-lights[i];
            int y=i+lights[i]+1;
            if(x<=0){
                v[0]+=1;
            }
            else{
                v[x]+=1;
            }
            if(y<n){
                v[y]+=-1;
            }
        }
        for(int i=1;i<n;i++){
            v[i]+=v[i-1];
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                int j=i+1;
                while(j<n&&v[j]==0){
                    j++;
                }
                int d=j-i;
                if(d%3==0){
                    ans+=d/3;
                }
                else{
                    ans+=(d/3+1);
                }
                i=j!=n?j-1:j;
            }
        }
        return ans;
    }
};