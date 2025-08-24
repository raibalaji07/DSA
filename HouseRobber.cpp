#include<iostream>
#include<vector>
using namespace std;

//Normal recursion
int solveusingrec(int nums[], int n, int index){
    //BC
    if(index >= n){
        return 0;
    }

    //rec rel
    int ans;
    int include = nums[index] + solveusingrec(nums, n, index+2);
    int exclude = 0 + solveusingrec(nums, n, index+1);
    ans = max(include, exclude);

    return ans;
}

//DP Starts

//Dp->1St Approach->recursion + memotization
int solvewithmemo(int nums[], int n, int index, vector<int>& dp){
    //BC
    if(index >= n){
        return 0;
    }

    if(dp[index] != -1){
        return dp[index];
    }

    //rec rel
    int include = nums[index] + solvewithmemo(nums, n, index+2, dp);
    int exclude = 0 + solvewithmemo(nums, n, index+1, dp);
    dp[index] = max(include, exclude);

    return dp[index];
}

//Dp->2nd Approach->Tabulation
int solvewithtabulation(int nums[], int n){
    vector<int> dp(n+1, -1);
    dp[n-1] = nums[n-1];

    for(int i=n-2; i>=0; i--){
        int tempAns = 0;
        if(i+2 < n){
            tempAns = dp[i+2];
        }
        int include = nums[i] + tempAns;
        int exclude = 0 + dp[i+1];
        dp[i] = max(include, exclude);
    }

    return dp[0];
}

int main(){
    int nums[] = {2,7,9,3,1};
    int n = 5;
    vector<int> dp(n+1, -1);

    // int ans = solveusingrec(nums, n, 0);
    // cout << ans << endl;

    // int ans = solvewithmemo(nums, n, 0, dp);
    // cout << ans << endl;

    int ans = solvewithtabulation(nums, n);
    cout << ans << endl;
}