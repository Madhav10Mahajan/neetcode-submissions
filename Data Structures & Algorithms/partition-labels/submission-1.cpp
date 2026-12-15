class Solution {
public:
    vector<int> partitionLabels(string s) {
        
        int n=s.size();
        map<char,vector<int>> ourmap;
        for(int i=0;i<s.size();i++){
            ourmap[s[i]].push_back(i);
        }
        int i=0;
        int j=0;
        vector<int> temp=ourmap[s[0]];
        int end=temp[temp.size()-1];
        vector<int> ans;
        while(j<n){
           cout<<"end "<<end<<" "<<"index "<<j<<endl;
           if(j==end){
              int len=j-i+1;
              ans.push_back(len);
              i=j+1;
              if(j+1<n){
                temp=ourmap[s[j+1]];
                end=temp[temp.size()-1];
              }
           }
           else{
              temp=ourmap[s[j]];
              end=max(end,temp[temp.size()-1]);
           }
           j++;
        }
        return ans;
    }
};
