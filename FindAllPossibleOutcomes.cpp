#include<iostream>
#include<vector>
using namespace std;

int solveusingrec(vector<int>& coins, int amount){
    //Bc
    if(amount == 0){
        return 0;
    }

    //rec rel
    int mini = INT_MAX;
    for(int i=0; i<coins.size(); i++){
        if(amount - coins[i] >= 0){
            int reckaAns = solveusingrec(coins, amount-coins[i]);
            if(reckaAns != INT_MAX){
                int ans = 1 + reckaAns;
                mini = min(mini, ans);
            }
        }
    }

    return mini;
}

int solvewithmemo(vector<int>& coins, int amount, vector<int>& dp){
    //Bc
    if(amount == 0){
        return 0;
    }

    if(dp[amount] != -1){
        return dp[amount];
    }
    //rec rel
    int mini = INT_MAX;
    for(int i=0; i<coins.size(); i++){
        if(amount - coins[i] >= 0){
            int reckaAns = solvewithmemo(coins, amount-coins[i], dp);
            if(reckaAns != INT_MAX){
                int ans = 1 + reckaAns;
                mini = min(mini, ans);
            }
        }
    }
    dp[amount] = mini;

    return dp[amount];
}

int main(){
    vector<int> coins;
    coins.push_back(1);
    coins.push_back(2);
    coins.push_back(5);

    int amount = 11;
    vector<int> dp(amount+1, -1);
    int ans = solvewithmemo(coins, amount, dp);
    cout << ans << endl;
}