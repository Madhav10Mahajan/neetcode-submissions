class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        map<int,vector<pair<int,int>>> ourmap;
        for(int i=0;i<flights.size();i++){

            int a=flights[i][0];
            int b=flights[i][1];
            int w=flights[i][2];
            ourmap[a].push_back({b,w});
        }
        vector<int> cost(n,1e9);
        cost[src]=0;
        priority_queue< pair<pair<int,int>,int>, vector<pair<pair<int,int>,int>>, greater<pair<pair<int,int>,int>> > minheap;
        minheap.push({{-1,0},src});
        while(minheap.size()!=0){

            pair<pair<int,int>,int> front=minheap.top();
            minheap.pop();
            int node=front.second;
            int price=front.first.second;
            int stops=front.first.first;
            vector<pair<int,int>> temp=ourmap[node];
            for(int i=0;i<temp.size();i++)
            {
                int w=temp[i].second;
                int neighbor=temp[i].first;
                if(stops+1<=k){
                    if(price+w<cost[neighbor]){
                        cost[neighbor]=price+w;
                        minheap.push({{stops+1,price+w},neighbor});
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            cout<<cost[i]<<" ";
        }
        cout<<endl;
        return cost[dst]>=1e9? -1:cost[dst];
    }
};
