class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        
        vector<vector<int>> ans;
        int n=nums1.size();
        int m=nums2.size();
        map<int,int> ourmap1;
        map<int,int> ourmap2;
        for(int i=0;i<n;i++){
            ourmap1[nums1[i]]++;
        }
        for(int i=0;i<m;i++){
            ourmap2[nums2[i]]++;
        }
        vector<int> ans1;
        auto it=ourmap1.begin();
        while(it!=ourmap1.end()){
            if(ourmap2.find(it->first)==ourmap2.end()){
                ans1.push_back(it->first);
            }
            it++;
        }
        it=ourmap2.begin();
        vector<int> ans2;
        while(it!=ourmap2.end()){
            if(ourmap1.find(it->first)==ourmap1.end()){
                ans2.push_back(it->first);
            }
            it++;
        }
        ans.push_back(ans1);
        ans.push_back(ans2);
        return ans;
    }
};