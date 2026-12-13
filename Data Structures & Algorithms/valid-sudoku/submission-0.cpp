class Solution {
public:
    bool checkrow(vector<char> vec){
        vector<int> seen(10,0);
        for(int i=0;i<vec.size();i++){
            if(vec[i]=='.')continue;
            else if(seen[vec[i]-'0']==1)return false;
            else seen[vec[i]-'0']=1;
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            if(checkrow(board[i])==false) return false;
        }
        for(int i=0;i<9;i++){
            vector<int>seen(10,0);
            for(int j=0;j<9;j++){
                if(board[j][i]=='.')continue;
                else if(seen[board[j][i]-'0']==1) return false;
                else seen[board[j][i]-'0']=1;
            }
        }


        vector<vector<int>> seen(9,vector<int>(10,0));
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                int sq = 3*(i/3) + (j/3);
                if(board[i][j]=='.') continue;
                else if(seen[sq][board[i][j]-'0']==1) return false;
                else seen[sq][board[i][j]-'0']=1;
            }
        }
        return true;
    }
};