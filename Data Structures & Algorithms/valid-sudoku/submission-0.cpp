class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> row(9);
        vector<unordered_set<char>> col(9);
        vector<unordered_set<char>> box(9);
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                char curr = board[i][j];
                int box_index = ((i/3)*3)+(j/3);
                if(curr == '.')
                {
                    continue;
                }
                if(row[i].count(curr) || col[j].count(curr) || box[box_index].count(curr))
                { 
                    return false;
                }
                row[i].insert(curr);
                col[j].insert(curr);
                box[box_index].insert(curr);
            }
        }
        return true;
    }
};
