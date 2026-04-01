/*Problem Description
Given an array of size n, find the equilibrium index in the array, or return -1 if it does not exist in the array.
Note: The equilibrium index is defined as the position in the array where the sum of elements preceding it is equal to the sum of elements succeeding it

Input Format
The first line of the input contains one integer n, denoting the size of the array arr.
Output Format
Your code should output the equilibrium index if it exists, else output -1.

Example
Example 1
Input
4
2 1 4 1
Output
-1

Example 2
Input
8
-2 3 4 -1 -2 1 5 -3
Output
5

Problem Constraints
1 <= n <= 2*10^5
0 <= arr[i] <= 1000 */

#include <iostream>
#include <vector>
using namespace std;
int findEquilibriumIndex(vector<int>& arr, int n){
    for(int i=0;i<n;i++){
        int sum1=0, sum2=0;
        for(int j=0;j<i;j++){
            sum1+=arr[j];
        }
        for(int j=i+1;j<n;j++){
            sum2+=arr[j];
        }
        if(sum1==sum2){
            return i;
        }
    }
    return -1;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<findEquilibriumIndex(arr, n);
}