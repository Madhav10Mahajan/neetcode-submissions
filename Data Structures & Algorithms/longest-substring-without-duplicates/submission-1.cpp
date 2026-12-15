class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int n=s.size();
        int i=0;
        int j=0;
        map<char,int> ourmap;
        int maxi=0;
        while(j<n){
            
            ourmap[s[j]]++;
            if(ourmap.size()==j-i+1){
                maxi=max(maxi,j-i+1);
            }
            else if(ourmap.size()<j-i+1){

                while(ourmap.size()<j-i+1 && i<=j){
                    ourmap[s[i]]--;
                    if(ourmap[s[i]]==0){
                        ourmap.erase(s[i]);
                    }
                    i++;
                }
            }
            j++;
        }
        return maxi;
    }
};
