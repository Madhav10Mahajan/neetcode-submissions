class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number[]}
     */
    twoSum(nums, target) {

        let map=new Map();
        let ans=[];
        for(let i=0;i<nums.length;i++){
            if(map.has(target-nums[i])){
                ans.push(Math.min(map.get(target-nums[i]),i));
                ans.push(Math.max(map.get(target-nums[i]),i));
break;
            }
            map.set(nums[i],i);
        }
        return ans;
    }
}
