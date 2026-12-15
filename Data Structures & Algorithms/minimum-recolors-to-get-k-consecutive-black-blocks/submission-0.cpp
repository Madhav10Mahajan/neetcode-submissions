class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        
        int count=0;
        for(int i=0;i<k;i++){
            if(blocks[i]=='B'){
                count++;
            }
        }
        int i=0;
        int j=k;
        int maxi=count;
        while(j<blocks.size()){
            
            maxi=max(maxi,count);
            if(blocks[j]=='B'){
                count++;
            }
            if(blocks[i]=='B'){
                count--;
            }
            i++;
            j++;

        }
        return k-maxi;
    }
};