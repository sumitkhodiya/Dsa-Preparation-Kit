/*Problem Description
Given an array arr of size n, Write a program to find the below 3 values.
Find Sum of all the elements in the array.
Find Average of all the elements in the array (floor value is  given).
Find Maximum element in the array.
Input Format:
First line contains n representing the number of elements.
Next line contains representing elements of the array.
Output Format:
In one line, output three space-separated integers representing the sum, average, and maximum values among all the elements in the array.

Example
Example 1
Input
1 2 3 4 5
Output
15 3 5

Example 2
Input
8 5 10 12 45 78 8
Output:
173 21 78

Problem Constraints
1 <= n <= 2*10^5
-10^8 <= arr[i] <= 10^8*/

#include <iostream>
#include <vector>
using namespace std;
void OperationsInArray(const vector<int>& arr, int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    cout<<sum<<" ";
    int average = sum/n;
    cout<<average<<" ";
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<max;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    OperationsInArray(arr, n);
}