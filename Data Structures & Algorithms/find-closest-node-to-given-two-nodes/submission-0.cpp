class Solution {
public:
    void dijkstra(map<int,vector<int>>&ourmap,vector<int>&distance,int node){
        distance[node]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        minheap.push({0,node});
        while(minheap.size()!=0){

            pair<int,int> front=minheap.top();
            minheap.pop();
            int node=front.second;
            int d=front.first;
            vector<int> temp=ourmap[node];
            for(int i=0;i<temp.size();i++){
                if(d+1<distance[temp[i]]){
                    distance[temp[i]]=d+1;
                    minheap.push({d+1,temp[i]});
                }
            }
        }
    }
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
         
        map<int,vector<int>> ourmap;
        for(int i=0;i<edges.size();i++){

            int a=i;
            int b=edges[i];
            if(b==-1){
                continue;
            }
            ourmap[a].push_back(b);
        }
        int n=edges.size();
        vector<int> distance1(n,1e9);
        vector<int> distance2(n,1e9);
        dijkstra(ourmap,distance1,node1);
        dijkstra(ourmap,distance2,node2);
        int mini=1e9;
        int node=-1;
        for(int i=0;i<n;i++){
            if(distance1[i]>=1e9 || distance2[i]>=1e9){
                continue;
            }
            if(max(distance1[i],distance2[i])<mini){
                mini=max(distance1[i],distance2[i]);
                node=i;
            }
        }
        return node;

    }
};
