class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
         
        map<int,vector<pair<int,int>>> ourmap;
        for(int i=0;i<manager.size();i++){
            if(manager[i]==-1){
                continue;
            }
            int a=manager[i];
            int b=i;
            ourmap[a].push_back({b,informTime[a]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        minheap.push({0,headID});
        vector<int> time(n,1e9);
        time[headID]=0;
        while(minheap.size()!=0){

            pair<int,int> p=minheap.top();
            minheap.pop();
            int node=p.second;
            int t=p.first;
            vector<pair<int,int>> temp=ourmap[node];
            for(int i=0;i<temp.size();i++){
                if(t+temp[i].second<time[temp[i].first]){
                    time[temp[i].first]=t+temp[i].second;
                    minheap.push({time[temp[i].first],temp[i].first});
                }
            }
        }
        int maxi=-1e9;
        for(int i=0;i<n;i++){
            // cout<<time[i]<<" ";
            maxi=max(maxi,time[i]);
        }
        return maxi>=1e9? -1:maxi;
    }
};
