class Solution {
public:
    vector<int> dp;
    int helper(int i,string s,int n,map<string,char>&ourmap){
        
        if(i>=n){
            return 1;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        string temp="";
        int totWays=0;
        for(int j=i;j<s.size();j++){
           temp=temp+s[j];
           if(ourmap.find(temp)!=ourmap.end()){
              totWays=totWays+helper(j+1,s,n,ourmap);
           }
        }
        return dp[i]=totWays;
    }
    int numDecodings(string s) {
        
        map<string,char> ourmap;
        char ch='a';
        for(char i=1;i<=26;i++){
            ourmap[to_string(i)]=ch;
            ch++;
        }
        int n=s.size();
        dp.resize(n,-1);
        return helper(0,s,s.size(),ourmap);
    }
};
