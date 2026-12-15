class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int len=s1.size();
        map<char,int> map1;
        map<char,int> map2;
        for(int i=0;i<s1.size();i++){
            map1[s1[i]]++;
        }
        for(int i=0;i<len;i++){
            map2[s2[i]]++;
        }
        int j=len;
        int i=0;
        int n=s2.size();
        while(j<n){
             
            if(map1==map2){
                return true;
            }
            else{
                map2[s2[j]]++;
                map2[s2[i]]--;
                if(map2[s2[i]]==0){
                    map2.erase(s2[i]);
                }
                i++;
                j++;
            }
        }
        return map1==map2;
    }
};
