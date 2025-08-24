#include<iostream>
#include<vector>
using namespace std;

int solveusingrec(string a, string b, int i, int j){
    //BC
    if(i >= a.length()){
        return 0;
    }

    if(j >= b.length()){
        return 0;
    }

    //rec rel
    int ans;
    if(a[i] == b[j]){
        ans = 1 + solveusingrec(a,b,i+1, j+1);
    }
    else{
        ans = 0 + max(solveusingrec(a,b,i, j+1), solveusingrec(a,b,i+1, j));
    }

    return ans;
}

int solveusingmemo(string a, string b, int i, int j, vector<vector<int> >& dp){
    //BC
    if(i >= a.length()){
        return 0;
    }

    if(j >= b.length()){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    //rec rel
    int ans;
    if(a[i] == b[j]){
        ans = 1 + solveusingmemo(a,b,i+1, j+1, dp);
    }
    else{
        ans = 0 + max(solveusingmemo(a,b,i, j+1, dp), solveusingmemo(a,b,i+1, j, dp));
    }
    dp[i][j] = ans;

    return dp[i][j];
}

int solveusingtabulation(string a, string b){
    vector<vector<int> > dp(a.length()+1, vector<int>(b.length()+1, -1));

    for(int col=0; col <= b.length(); col++){
        dp[a.length()][col] = 0;
    }

    for(int row=0; row <= a.length(); row++){
        dp[row][b.length()] = 0;
    }

    for(int i = a.length()-1; i>=0; i--){
        for(int j = b.length()-1; j>=0; j--){
            int ans;
            if(a[i] == b[j]){
                ans = 1 + dp[i+1][j+1];
            }
            else{
                ans = 0 + max(dp[i][j+1], dp[i+1][j]);
            }
            dp[i][j] = ans;
        }
    }

    return dp[0][0];
}

int solvewithtabulationwithSO(string a, string b){
    vector<int> curr(a.length()+1, 0);
    vector<int> next(b.length()+1, 0);

    for(int j = b.length()-1; j>=0; j--){
        for(int i = a.length()-1; i>=0; i--){
            int ans;
            if(a[i] == b[j]){
                ans = 1 + next[i+1];
            }
            else{
                ans = 0 + max(next[i], curr[i+1]);
            }
            curr[i] = ans;
        }
        next = curr;
    }

    return next[0];
}

int main(){
    string text1 = "abc";
    string text2 = "";
    vector<vector<int> > dp(text1.length(), vector<int>(text2.length(), -1));

    cout << solvewithtabulationwithSO(text1, text2) << endl;
}