class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        
        vector<int> indegree(n,0);
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            indegree[b]++;
        }
        int champion=-1;
        int count=0;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                champion=i;
                count++;
            }
        }
        return count>=2? -1:champion;
    }
};
