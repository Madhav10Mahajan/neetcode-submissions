class Solution {
    /**
     * @param {number[]} arr
     * @return {number[]}
     */
    replaceElements(arr) {

        let ans=[];
        let maxi=-1;
        let n=arr.length;
        for(let i=n-1;i>=0;i--){
            ans[i]=maxi;
            maxi=Math.max(maxi,arr[i]);
        }
        return ans;
    }
}
