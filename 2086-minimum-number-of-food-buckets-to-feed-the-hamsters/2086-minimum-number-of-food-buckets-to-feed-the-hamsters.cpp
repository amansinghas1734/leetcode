class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        int i=0;
        for(i;i<hamsters.length()-1;i++){
            if(hamsters[i]=='H'){
                if(i>0&&hamsters[i-1]=='D'){
                    continue;
                }
                else if(hamsters[i+1]=='.'){
                    ans++;
                    hamsters[i+1]='D';
                }
                else if(i>0&&hamsters[i-1]=='.'){
                    ans++;
                    hamsters[i-1]='D';
                }
                else{
                    return -1;
                }
            }
        }
        if(hamsters[i]=='H'){
            if(i==0){
                return -1;
            }
            else if(hamsters[i-1]=='.'){
                ans++;
            }
            else if(hamsters[i-1]=='H'){
                return -1;
            }
        }
        return ans;
    }
};