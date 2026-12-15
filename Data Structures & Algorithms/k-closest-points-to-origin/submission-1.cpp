class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        int n=points.size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> minheap;
        for(int i=0;i<n;i++){

            int x=points[i][0];
            int y=points[i][1];
            int d=x*x+y*y;
            minheap.push({d,{x,y}});
        }
        vector<vector<int>> ans;
        while(minheap.size()!=0 && k>0){

            pair<int,pair<int,int>> front=minheap.top();
            minheap.pop();
            ans.push_back({front.second.first,front.second.second});
            k--;
        }
        return ans;
    }
};
