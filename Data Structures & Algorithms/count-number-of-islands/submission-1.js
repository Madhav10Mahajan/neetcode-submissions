class Solution {
    /**
     * @param {character[][]} grid
     * @return {number}
     */
    helper(i,j,n,m,grid,visited){
        if(i<0 || i>=n || j<0 || j>=m || grid[i][j]==0 || visited[i][j]){
            return;
        }
        visited[i][j]=true;
        this.helper(i,j+1,n,m,grid,visited);
        this.helper(i,j-1,n,m,grid,visited);
        this.helper(i-1,j,n,m,grid,visited);
        this.helper(i+1,j,n,m,grid,visited);
    }
    numIslands(grid) {

        let n=grid.length;
        let m=grid[0].length;
        let count=0;
        let visited=new Array(n).fill(false);
        for(let i=0;i<n;i++){
            visited[i]=new Array(m).fill(false);
        }
        for(let i=0;i<n;i++){
            for(let j=0;j<m;j++){
                if(grid[i][j]=='1' && visited[i][j]==false){
                   count++;
                   this.helper(i,j,n,m,grid,visited);
                }
            }
        }
        return count;
    }
}
