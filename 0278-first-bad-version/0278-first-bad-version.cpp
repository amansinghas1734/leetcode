
class Solution {
public:
    int binarysearch(int s,int e){
        if(s>=e){
            return s;
        }
        int m=s+(e-s)/2;
            if(isBadVersion(m)){
                return binarysearch(s,m);
            }
            else{
                return binarysearch(m+1,e);
            }
    }
    int firstBadVersion(int n) {
        return binarysearch(1,n);
    }
};
