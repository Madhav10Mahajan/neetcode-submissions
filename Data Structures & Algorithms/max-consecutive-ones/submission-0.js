class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    findMaxConsecutiveOnes(nums) {

        let i=0;
        let n=nums.length;
        let maxi=0;
        while(i<n){

        if(nums[i]==1){
            let start=i;
            while(i<n && nums[i]==1){
                i++;
            }
            let len=i-start;
            maxi=Math.max(maxi,len);
        }
        else{
            i++;
        }
        

        }
        return maxi;
    }
}
