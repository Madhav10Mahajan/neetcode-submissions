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
        else if(size[pa]>=size[pb]){

            size[pa]+=size[pb];
            parent[pb]=pa;
        }
        else{
            size[pb]+=size[pa];
            parent[pa]=pb;
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
          
        vector<int> parent(n);
        vector<int> size(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<edges.size();i++){

            int a=edges[i][0];
            int b=edges[i][1];
            unionBySize(a,b,size,parent);
        }
        set<int> s;
        for(int i=0;i<n;i++){
            s.insert(findParent(i,parent));
        }
        return s.size();
    }
};
