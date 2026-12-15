class Solution {
public:
    pair<int,int> findParent(pair<int,int> p,map<pair<int,int>,pair<int,int>>&parent){

        if(parent[p]==p){
            return p;
        }
        return findParent(parent[p],parent);
    }
    void unionBySize(pair<int,int> a,pair<int,int> b,map<pair<int,int>,pair<int,int>>&parent,map<pair<int,int>,int>&size){

        pair<int,int> pa=findParent(a,parent);
        pair<int,int> pb=findParent(b,parent);
        if(pa==pb){
            return;
        }
        if(size[pa]>size[pb]){
            parent[pb]=pa;
            return;
        }
        else if(size[pa]==size[pb]){
            size[pa]=size[pa]+size[pb];
            parent[pb]=pa;
            return;
        }
        size[pb]=size[pb]+size[pa];
        parent[pa]=pb;
        return;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        
        priority_queue<pair<int, pair<pair<int,int>, pair<int,int>>>, vector<pair<int, pair<pair<int,int>, pair<int,int>>>>, greater<pair<int, pair<pair<int,int>, pair<int,int>>>>> minheap;
        map<pair<int,int>,pair<int,int>> parent;
        map<pair<int,int>,int> size;
        for(int i=0;i<points.size();i++){

            int a=points[i][0];
            int b=points[i][1];
            for(int j=i+1;j<points.size();j++){
                int c=points[j][0];
                int d=points[j][1];
                int distance=abs(a-c)+abs(b-d);
                size[{a,b}]=1;
                size[{c,d}]=1;
                parent[{a,b}]={a,b};
                parent[{c,d}]={c,d};
                // cout<<distance<<endl;
                minheap.push({distance,{{a,b},{c,d}}});
            }
        }
        int cost=0;
        int count=0;
        int n=points.size();
        while(minheap.size()!=0 && count!=n-1){

            pair<int,pair<pair<int,int>,pair<int,int>>> front=minheap.top();
            minheap.pop();
            int d=front.first;
            pair<int,int> node1=front.second.first;
            pair<int,int> node2=front.second.second;
            // cout<<d<<endl;
            pair<int,int> p1=findParent(node1,parent);
            pair<int,int> p2=findParent(node2,parent);
            if(p1==p2){
                continue;
            }
            cost=cost+d;
            count++;
            unionBySize(p1,p2,parent,size);
        }
        return cost;

    }
};
