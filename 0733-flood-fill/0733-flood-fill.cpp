class Solution {

    int dirs[4][2] = {{1,0}, {-1, 0}, {0, 1}, {0, -1}};

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        queue<pair<int,int>> q;
        q.push({sr,sc});
        int colour = image[sr][sc];
        image[sr][sc] = color;
        if (colour == color) return image;

        while (!q.empty()) {
            auto node = q.front();
            q.pop();
            int row = node.first;
            int col = node.second;

            for (int i{}; i < 4; ++i) {
                int nRow = row + dirs[i][0];
                int nCol = col + dirs[i][1];
                if (nRow >= 0 && nCol >= 0 && nRow < image.size() && nCol < image[0].size() && image[nRow][nCol] == colour) {
                    q.push({nRow, nCol});
                    image[nRow][nCol] = color;
                }
            }
        }

        return image;
    }
};