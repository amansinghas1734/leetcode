using ll=long long;
int monoS[1000], top=-1;
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        const int n=nums.size();
        ll ans=0;
        top=-1;// reset
        for(int i=0; i<=n; i++){
            while(top>-1 && (i==n||nums[monoS[top]]<=nums[i]))
            {
                int m=monoS[top--];
                int l=(top==-1)?-1: monoS[top];
                ans+=(ll)nums[m]*(i-m)*(m-l);
            }
            monoS[++top]=i;
        }
        top=-1;
        for(int i=0; i<=n; i++){
            while(top>-1 && (i==n||nums[monoS[top]]>=nums[i]))
            {
                int m=monoS[top--];
                int l=(top==-1)?-1: monoS[top];
                ans-=(ll)nums[m]*(i-m)*(m-l);
            }
            monoS[++top]=i;
        }
        return ans;
    }
};