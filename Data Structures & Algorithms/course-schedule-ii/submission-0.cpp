class Solution {
public:
    bool helper(int node,map<int,vector<int>>&ourmap,vector<bool>&visited,stack<int>&s,vector<bool>&dfsvisited){

        vector<int> temp=ourmap[node];
        visited[node]=true;
        dfsvisited[node]=true;
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                bool ans=helper(temp[i],ourmap,visited,s,dfsvisited);
                if(ans){
                    return true;
                }
            }
            else if(visited[temp[i]] && dfsvisited[temp[i]]){
                return true;
            }
        }
        dfsvisited[node]=false;
        s.push(node);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        
        map<int,vector<int>> ourmap;
        int n=prerequisites.size();
        for(int i=0;i<n;i++){
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            ourmap[b].push_back(a);
        }
        vector<bool> visited(numCourses,false);
        vector<bool> dfsvisited(numCourses,false);
        stack<int> s;
        for(int i=0;i<numCourses;i++){
            if(visited[i]!=true){
                bool ans=helper(i,ourmap,visited,s,dfsvisited);
                if(ans){
                    return {};
                }
            }
        }
        vector<int> ans;
        while(s.size()!=0){
            int node=s.top();
            ans.push_back(node);
            s.pop();
        }
        return ans;
    }
};
