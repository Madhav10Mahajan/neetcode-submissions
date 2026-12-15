class Solution {
public:
    bool dfs(int start,int end,map<int,vector<int>>&ourmap,vector<bool>&visited){

        vector<int> temp=ourmap[start];
        visited[start]=true;
        if(start==end){
            return true;
        }
        for(int i=0;i<temp.size();i++){
            if(visited[temp[i]]!=true){
                bool ans=dfs(temp[i],end,ourmap,visited);
                if(ans){
                    return true;
                }
            }
        }
        return false;
    }
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        
        map<int,vector<int>> ourmap;
        int n=numCourses;
        vector<int> indegree(n,0);
        for(int i=0;i<prerequisites.size();i++){
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];
            ourmap[u].push_back(v);
        }
        vector<bool> ans;
        for(int i=0;i<queries.size();i++){

            int a=queries[i][0];
            int b=queries[i][1];
            vector<bool> visited(n,false);
            bool smallAns=dfs(a,b,ourmap,visited);
            ans.push_back(smallAns);

        }
        return ans;
    }
};