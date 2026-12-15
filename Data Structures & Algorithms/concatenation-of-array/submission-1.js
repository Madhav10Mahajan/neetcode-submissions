class Solution {
    /**
     * @param {number[]} nums
     * @return {number[]}
     */
    getConcatenation(nums) {
       
       let result=[...nums,...nums];
       return result;
    }
}
