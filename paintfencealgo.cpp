#include<iostream>
#include<vector>
using namespace std;

int solveusingrec(int n, int k){
    if(n == 1){
        return k;
    }

    if(n == 2){
        return (k + k*(k-1));
    }

    int ans = (solveusingrec(n-1,k) + solveusingrec(n-2,k)) * (k-1);

    return ans;
}

//DP->1st approach-> Top-Bottom -> rec + memotization
int solveusingmemo(int n, int k, vector<int>& dp){
    if(n == 1){
        return k;
    }

    if(n == 2){
        return (k + k*(k-1));
    }

    if(dp[n] != INT_MAX){
        return dp[n]; 
    }

    dp[n] = (solveusingmemo(n-1, k, dp) + solveusingmemo(n-2, k, dp)) * (k-1);

    return dp[n];
}

//Dp-> 2nd approach -> solve using tabulation
int solveusingtabulation(int n, int k){
    vector<int> dp(n+1, INT_MAX);
    dp[1] = k;
    dp[2] = k + k*(k-1);

    for(int i = 3; i<=n; i++){
        dp[i] = (dp[i-1] + dp[i-2]) * (k-1);
    }

    return dp[n];
}

//Dp-> 3rd approach -> solve using tabulation + space optimization
int solveusingtabulationwithSO(int n, int k){
    int prev1 = k;
    int prev2 = k + k*(k-1);
    int curr;

    for(int i = 3; i<=n; i++){
        curr = (prev1 + prev2) * (k-1);
        prev1 = prev2;
        prev2 = curr;
    }

    return curr;
}

int main(){
    int n = 3;
    int k = 2;

    // int ans = solveusingrec(n, k);
    // cout << ans << endl;

    // vector<int> dp(n+1, INT_MAX);
    // int ans = solveusingtabulation(n, k);
    // cout << ans << endl;

    int ans = solveusingtabulationwithSO(n, k);
    cout << ans << endl;

}