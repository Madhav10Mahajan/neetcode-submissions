class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        
        map<int,int> ourmap;
        for(int i=0;i<nums.size();i++){
            ourmap[nums[i]]++;
        }
        auto it=ourmap.begin();
        while(it!=ourmap.end()){
            if(it->second>=2){
                return it->first;
            }
            it++;
        }
        return -1;
    }
};
