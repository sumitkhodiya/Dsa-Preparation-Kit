/*Problem Description
Given an array a, return the running sum of a.
runningSum[i]= arr[0]+ arr[1]+ ...+ arr[i]
Input Format
A integer N denoting size of array.

Output Format
Print the running sum of a

Example
Example 1
Input
2 10 2
Output
2 12 14 

Example 2
Input
10 20 30 40 50
Output
10 30 60 100 150

Problem Constraints
1 <= N <= 1000
0 <= arr[i] <= 2*10^5*/

#include <iostream>
#include <vector>
using namespace std;
vector<int> SumArray(vector<int>& arr){
    for(int i=1;i<arr.size();i++){
        arr[i]+=arr[i-1];
    }
    return arr;
}
int main(){
    int n;
    cin>>n;
    vector<int> input(n);
    for(int i=0; i<n; i++){
        cin>>input[i];
    }
    vector<int> ans=(SumArray(input));
    for(int i=0; i<ans.size();i++)
        cout<<ans[i]<<" ";
    return 0;
}