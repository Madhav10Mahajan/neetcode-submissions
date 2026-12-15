class Solution {
    /**
     * @param {string} s
     * @return {number}
     */
    scoreOfString(s) {

        let score=0;
        let n=s.length;
        for(let i=0;i<n-1;i++){
            score=score+Math.abs(s.charCodeAt(i)-s.charCodeAt(i+1));
        }
        return score;
    }
}
