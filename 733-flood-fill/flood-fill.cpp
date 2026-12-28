class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        int x = image[sr][sc];
        if(x==color) return image;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        image[sr][sc]=color;
        while(!q.empty()){
            auto [row,col] = q.front();
            q.pop();
            int r[4] = {0,0,1,-1};
            int c[4] = {1,-1,0,0};
            for(int i=0;i<4;i++){
                int nx=row+r[i];
                int ny=col+c[i];
                if(nx>=0&&nx<m&&ny>=0&&ny<n&&image[nx][ny]==x){
                    q.push({nx,ny});
                    image[nx][ny]=color;
                }
            }
        }
        return image;
    }
};