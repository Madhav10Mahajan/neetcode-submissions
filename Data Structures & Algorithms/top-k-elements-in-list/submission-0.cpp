class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        map<int,int> ourmap;
        for(int i=0;i<nums.size();i++){
            ourmap[nums[i]]++;
        }
        priority_queue<pair<int,int>> maxheap;
        auto it=ourmap.begin();
        while(it!=ourmap.end()){
            maxheap.push(make_pair(it->second,it->first));
            it++;
        }
        vector<int> ans;
        while(maxheap.size()!=0 && k!=0){

            pair<int,int> front=maxheap.top();
            maxheap.pop();
            int freq=front.first;
            int num=front.second;
            ans.push_back(num);
            k--;
        }
        return ans;
    }
};
