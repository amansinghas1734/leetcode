class Solution {
public:
    int secondHighest(string s) {
        int a=-1,b=-1;
        for(char c:s){
            int i=c-'0';
            if(i>9||i<0){
                continue;
            }
            if(i==a){
                continue;
            }
            else if(i>a){
                b=a;
                a=i;
            }
            else if(i>b){
                b=i;
            }
        }
        return b;
    }
};