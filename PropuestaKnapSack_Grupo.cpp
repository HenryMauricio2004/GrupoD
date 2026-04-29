/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;

int Knapsack_Copias(int amountObjects, int maxWeight, vector<int>& weightObjects, vector<int>& valueObjects, vector<int>& maxCopiesPerObject){
    
    vector<vector<int>> dp(amountObjects + 1, vector<int>(maxWeight+1, -1));
    
    for (int j = 0; j <= maxWeight; j++) dp[0][j] = 0;
    for (int i = 0; i <= amountObjects; i++) dp[i][0] = 0;
    
    for (int i = 1; i <= amountObjects; i++){
        for (int j = 1; j <= maxWeight; j++){
            
            dp[i][j] = dp[i-1][j];
            
            for (int copies = 0; copies <= maxCopiesPerObject[i-1]; copies++){
                
                int weight = weightObjects[i-1] * copies;
                
                if (weight <= j){
                    
                    int value = valueObjects[i-1] * copies;
                    dp[i][j] = max(dp[i-1][j], dp[i-1][j - weight] + value);
                
                    
                } else {
                    break;
                }
            }
            
        }
    }
    
    return dp[amountObjects][maxWeight];
    
}



int main()
{
    int n = 4;
    int W = 10;
    vector<int> w = {2, 3, 4, 5};
    vector<int> v = {3, 4, 5, 8};
    vector<int> c = {2, 1, 2, 1};
    
    cout << Knapsack_Copias(n, W, w, v, c);
    
    return 0;
}