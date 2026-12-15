class Solution {
public:
    bool helper(int node,map<int,vector<int>>&ourmap,vector<bool>&visited,vector<bool>&dfsvisited){

        vector<int> temp=ourmap[node];
        visited[node]=true;
        dfsvisited[node]=true;
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                bool ans=helper(temp[i],ourmap,visited,dfsvisited);
                if(ans){
                    return true;
                }
            }
            else if(visited[temp[i]] && dfsvisited[temp[i]]){
                return true;
            }
        }
        dfsvisited[node]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        map<int,vector<int>> ourmap;
        int n=prerequisites.size();
        for(int i=0;i<n;i++){
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            ourmap[b].push_back(a);
        }
        vector<bool> visited(numCourses,false);
        vector<bool> dfsvisited(numCourses,false);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                bool isCycle=helper(i,ourmap,visited,dfsvisited);
                if(isCycle){
                    return false;
                }
            }
        }
        return true;
    }
};
