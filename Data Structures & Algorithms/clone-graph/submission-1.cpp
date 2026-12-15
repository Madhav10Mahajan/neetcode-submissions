/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    void dfs(Node* node,map<int,bool>&visited,map<int,vector<int>>&v){
        
        visited[node->val]=true;
        vector<Node*> temp=node->neighbors;
        v[node->val]={};
        for(int i=0;i<temp.size();i++){
             
            v[node->val].push_back(temp[i]->val);
            if(visited[temp[i]->val]!=true){
               dfs(temp[i],visited,v);
            }
        }
    }
    Node* cloneGraph(Node* node) {
        
        if(node==NULL){
            return NULL;
        }
        map<int,bool> visited;
        map<int,vector<int>> v;
        dfs(node,visited,v);
        map<int,Node*> ourmap;
        auto it=v.begin();
        while(it!=v.end()){

            int data=it->first;
            vector<int> temp=it->second;
            Node* newnode=new Node();
            if(ourmap.find(data)!=ourmap.end()){
                newnode=ourmap[data];
            }
            else{
                newnode->val=data;
                ourmap[data]=newnode;
            }
            for(int i=0;i<temp.size();i++){
                Node* child=new Node();
                if(ourmap.find(temp[i])!=ourmap.end()){
                    child=ourmap[temp[i]];
                }
                else{
                    child->val=temp[i];
                    ourmap[temp[i]]=child;
                }
                newnode->neighbors.push_back(child);
            }
            it++;
        }
        return ourmap[node->val];
    }
};
