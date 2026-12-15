class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        
        int m=arrays.size();
        vector<pair<int,int>> prefix(m,{1e9,-1e9});
        vector<pair<int,int>> suffix(m,{1e9,-1e9});
        prefix[0]={arrays[0][0],arrays[0][arrays[0].size()-1]};
        for(int i=1;i<arrays.size();i++){
            int num1=arrays[i][0];
            int num2=arrays[i][arrays[i].size()-1];
            prefix[i].first=min(num1,prefix[i-1].first);
            prefix[i].second=max(num2,prefix[i-1].second);
        }
        suffix[m-1]={arrays[m-1][0],arrays[m-1][arrays[m-1].size()-1]};
        for(int i=m-2;i>0;i--){
            int num1=arrays[i][0];
            int num2=arrays[i][arrays[i].size()-1];
            suffix[i].first=min(num1,suffix[i+1].first);
            suffix[i].second=max(num2,suffix[i+1].second);
        }
        int maxi=-1e9;
        for(int i=0;i<m-1;i++){
            pair<int,int> p1=prefix[i];
            pair<int,int> p2=suffix[i+1];
            maxi=max(abs(p2.first-p1.second),abs(p2.second-p1.first));
        }
        return maxi;
    }
};
