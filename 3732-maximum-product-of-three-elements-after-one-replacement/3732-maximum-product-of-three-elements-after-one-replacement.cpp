class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int m=abs(nums[0]);
        int n=abs(nums[1]);
        int a=min(m,n);
        int b=max(m,n);
        long long ans=0;
        for(int i=2;i<nums.size();i++){
            int o=abs(nums[i]);
            if(o>b){
                a=b;
                b=o;
            }
            else if(o>a){
                a=o;
            }
            ans=max(ans,(long long)a*b*100000);
        }
    return ans;
    }
};