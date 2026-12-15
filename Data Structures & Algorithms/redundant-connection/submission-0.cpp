class Solution {
public:
    int findParent(int node,vector<int>&parent){

        if(parent[node]==node){
            return parent[node];
        }
        return findParent(parent[node],parent);
    }
    void unionBySize(int a,int b,vector<int>&size,vector<int>&parent){

        int pa=findParent(a,parent);
        int pb=findParent(b,parent);
        if(pa==pb){
            return;
        }
        if(size[pa]>size[pb]){
            parent[pb]=pa;
            return;
        }
        else if(size[pa]==size[pb]){
            parent[pb]=pa;
            size[pa]++;
            return;
        }
        else{
            parent[pa]=pb;
            return;
        }
        return;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        
        int n=edges.size()+1;
        vector<int> parent(n,-1);
        vector<int> size(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<int> ans;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            int pa=findParent(a,parent);
            int pb=findParent(b,parent);
            if(pa==pb){
               ans={a,b};
            }
            else{
                unionBySize(a,b,size,parent);
            }
        }
        return ans;
    }
};
