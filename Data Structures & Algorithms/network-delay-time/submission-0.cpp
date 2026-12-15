class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        map<int,vector<pair<int,int>>> ourmap;
        for(int i=0;i<times.size();i++){
                
            int a=times[i][0];
            int b=times[i][1];
            int w=times[i][2];
            ourmap[a].push_back({b,w});
        }
        vector<int> distance(n+1,1e9);
        distance[k]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        minheap.push({0,k});
        while(minheap.size()!=0){

            pair<int,int> front=minheap.top();
            minheap.pop();
            int node=front.second;
            int d=front.first;
            vector<pair<int,int>> temp=ourmap[node];
            for(int i=0;i<temp.size();i++){

                int w=temp[i].second;
                int neighbour=temp[i].first;
                if(d+w<distance[neighbour]){
                    distance[neighbour]=d+w;
                    minheap.push({d+w,neighbour});
                }
            }
        }
        int maxi=-1e9;
        for(int i=1;i<=n;i++){
            cout<<k<<" "<<i<<" "<<distance[i]<<endl;
            maxi=max(maxi,distance[i]);
        }
        return maxi>=1e9? -1:maxi;
    }
};
