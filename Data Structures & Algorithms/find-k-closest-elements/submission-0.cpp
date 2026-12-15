class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        for(int i=0;i<arr.size();i++){
            minheap.push({abs(arr[i]-x),arr[i]});
        }
        vector<int> ans;
        while(minheap.size()!=0 && k>0){
            pair<int,int> p=minheap.top();
            minheap.pop();
            int diff=p.first;
            int num=p.second;
            ans.push_back(num);
            k--;
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};