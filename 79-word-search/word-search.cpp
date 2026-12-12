class Solution {
public:
    bool slove(vector<vector<char>>& board,int r,int c,string word,vector<vector<int>>&visited,int j,string s){
        int m = board.size();
        int n = board[0].size();
        if(word==s){
            return true;
        }
        visited[r][c]=1;
        char ch[]={'D','L','R','U'};
        int ncr[]={1,0,0,-1};
        int ncc[]={0,-1,1,0};
        for(int i=0;i<4;i++){
            int nr = ncr[i]+r;
            int nc = ncc[i]+c;
            if(nr>=0 && nc>=0 && nr<=m-1 && nc<=n-1 && visited[nr][nc]==0 && board[nr][nc]==word[j]){
                s+=board[nr][nc];
                if(slove(board,nr,nc,word,visited,j+1,s)){
                    return true;
                }
                s.pop_back();
            }
        }
        visited[r][c]=0;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        string s;
        s+=word[0];
        vector<vector<int>>visited(m,vector<int>(n,0));

        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(board[r][c]==word[0]){
                    string s;
                    s+=word[0];
                     if(slove(board,r,c,word,visited,1,s)){
                        return true;
                    }
                    
                    
                }
            }
        }
        return false;
    
    }
};