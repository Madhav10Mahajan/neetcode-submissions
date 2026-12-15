class Solution {
    /**
     * @param {number[][]} grid
     * @return {number}
     */
    isPossible(i,j,n,m,grid,visited){

        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0 || grid[i][j]==2 || visited[i][j]){
            return false;
        }
        return true;
    }
    orangesRotting(grid) {

        let n=grid.length;
        let m=grid[0].length;
        let q=[];
        let visited=new Array(n).fill(false);
        for(let i=0;i<n;i++){
            visited[i]=new Array(m).fill(false);
        }
        for(let i=0;i<n;i++){
            for(let j=0;j<m;j++){
                if(grid[i][j]==2){
                   q.push([i,j]);
                   visited[i][j]=true;
                }
            }
        }
        let time=0;
        while(q.length!=0){

            let size=q.length;
            let rotten=false;
            for(let i=0;i<size;i++){
                let [row,col]=q[0];
                q.shift();
                if(this.isPossible(row,col+1,n,m,grid,visited)){
                  q.push([row,col+1]);
                  visited[row][col+1]=true;
                  rotten=true;
                }
                if(this.isPossible(row,col-1,n,m,grid,visited)){
                    q.push([row,col-1]);
                    visited[row][col-1]=true;
                    rotten=true;
                }
                if(this.isPossible(row-1,col,n,m,grid,visited)){
                    q.push([row-1,col]);
                    visited[row-1][col]=true; 
                    rotten=true;
                }
                if(this.isPossible(row+1,col,n,m,grid,visited)){
                    q.push([row+1,col]);
                    visited[row+1][col]=true;
                    rotten=true;
                }
            }
            if(rotten){
                time++
            }
        }
        for(let i=0;i<n;i++){
            for(let j=0;j<m;j++){
                if(grid[i][j]==1 && visited[i][j]==false){
                    return -1;
                }
            }
        }
        return time;
    }
}
