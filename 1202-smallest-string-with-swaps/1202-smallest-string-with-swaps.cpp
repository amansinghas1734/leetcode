class Solution {
public:
    void solve(int i,string& s, vector<vector<int>>& v, vector<int>& ind, vector<char>& val, vector<char>& done){
        if(done[i]!='-'){
            return;
        }
        ind.push_back(i);
        val.push_back(s[i]);
        done[i]='.';
        for(int k=0;k<v[i].size();k++){
            solve(v[i][k],s,v,ind,val,done);
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        vector<vector<int>> v(n,vector<int>(0));
        for(auto x: pairs){
            v[x[0]].push_back(x[1]);
            v[x[1]].push_back(x[0]);
        }
        vector<char> done(n,'-');
        for(int i=0;i<n;i++){
            if(done[i]!='-'){
                continue;
            }
            vector<int> ind;
            vector<char> val;
            solve(i,s,v,ind,val,done);
            sort(ind.begin(),ind.end());
            sort(val.begin(),val.end());
            for(int j=0;j<ind.size();j++){
                done[ind[j]]=val[j];
            }
        }
        string ans(done.begin(),done.end());
        return ans;
    }
};