class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int mi=0;
        int n=nums.size();
        for(auto i:nums){
            sum+=i;
        }
        if(n==1){
            return 0;
        }
        long long t=nums[0];
        int mv=abs(t-(sum-t)/(n-1));
        for(int i=1;i<n;i++){
            t+=nums[i];
            int j=abs(t/(i+1)-((i==n-1)?0:(sum-t)/(n-i-1)));
            if(j<mv){
                mv=j;
                mi=i;
            }
        }
        return mi;
    }
};