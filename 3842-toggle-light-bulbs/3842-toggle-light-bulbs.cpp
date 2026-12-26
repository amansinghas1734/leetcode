class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(101,0);
        for(int x:bulbs){
            v[x]==1?v[x]=0:v[x]=1;
        }
        vector<int> ans;
        for(int i=1;i<101;i++){
            if(v[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};