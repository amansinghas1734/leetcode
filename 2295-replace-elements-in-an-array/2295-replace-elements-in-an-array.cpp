class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            m[operations[i][1]]=m[operations[i][0]];
            m[operations[i][0]]=-1;
        }
        for(auto x:m){
            if(x.second!=-1){
                nums[x.second]=x.first;
            }
        }
        return nums;
    }
};