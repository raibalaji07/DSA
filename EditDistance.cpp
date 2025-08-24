#include<iostream>
#include<vector>
using namespace std;

int solveusingrec(string a, string b, int i, int j){
    //BC
    if(i == a.length()){
        return b.length()-j;
    }

    if(j == b.length()){
        return a.length()-i;
    }

    //rec rel
    int ans;
    if(a[i] == b[j]){
        ans = 0 + solveusingrec(a, b, i+1, j+1);
    }
    else{
        int insert = 1 + solveusingrec(a, b, i, j+1);
        int remove = 1 + solveusingrec(a, b, i+1, j);
        int replace = 1 + solveusingrec(a, b, i+1, j+1);

        ans = min(insert, min(remove, replace));
    }

    return ans;
}

int solveusingmemo(string a, string b, int i, int j ,vector<vector<int> >& dp){
    //BC
    if(i == a.length()){
        return b.length()-j;
    }

    if(j == b.length()){
        return a.length()-i;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    //rec rel
    int ans;
    if(a[i] == b[j]){
        ans = 0 + solveusingmemo(a, b, i+1, j+1, dp);
    }
    else{
        int insert = 1 + solveusingmemo(a, b, i, j+1, dp);
        int remove = 1 + solveusingmemo(a, b, i+1, j, dp);
        int replace = 1 + solveusingmemo(a, b, i+1, j+1, dp);

        ans = min(insert, min(remove, replace));
    }
    dp[i][j] = ans;

    return dp[i][j];
}

int solveusingtabulation(string a, string b){
    vector<vector<int> > dp(a.length()+1, vector<int>(b.length()+1, -1));

    for(int col=0; col<=b.length(); col++){
        dp[a.length()][col] = b.length()-col;
    }

    for(int row=0; row<=a.length(); row++){
        dp[row][b.length()] = a.length()-row;
    }

    for(int i=a.length()-1; i>=0; i--){
        for(int j=b.length()-1; j>=0; j--){
            int ans;
            if(a[i] == b[j]){
                ans = 0 + dp[i+1][j+1];
            }
            else{
                int insert = 1 + dp[i][j+1];
                int remove = 1 + dp[i+1][j];
                int replace = 1 + dp[i+1][j+1];

                ans = min(insert, min(remove, replace));
            }
            dp[i][j] = ans;
        }
    }

    return dp[0][0];
}

int solvewithtabulationwithSO(string a, string b){
    vector<int> curr(b.length()+1, 0);
    vector<int> next(b.length()+1, 0);

    for(int col=0; col<=b.length(); col++){
        next[col] = b.length() - col;
    }

    for(int i=a.length()-1; i>=0; i--){
        curr[b.length()] = a.length() - i;
        for(int j=b.length()-1; j>=0; j--){
            int ans;
            if(a[i] == b[j]){
                ans = 0 + next[j+1];
            }
            else{
                int insert = 1 + curr[j+1];
                int remove = 1 + next[j];
                int replace = 1 + next[j+1];

                ans = min(insert, min(remove, replace));
            }
            curr[j] = ans;
        }
        next = curr;
    }

    return next[0];
}

int main(){
    string word1 = "horse";
    string word2 = "ros";
    vector<vector<int> > dp(word1.length(), vector<int>(word2.length(), -1));

    int ans = solvewithtabulationwithSO(word1, word2);
    cout << ans << endl;
}