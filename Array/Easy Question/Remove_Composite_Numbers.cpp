/*Problem Description
You are given an array input consisting of N integers. You have to remove all the composite numbers from the input given array.
Note: A composite number is a positive integer greater than 1 that has more than two positive divisors. In other words, a composite number is a natural number that can be evenly divided by at least one positive integer other than 1 and itself. The positive divisors of a composite number are the numbers that divide it without leaving a remainder.

Input Format
The first line containing array.
The next line contains N integers.
Output Format
Print the non-composite number from the input array.

Example
Example 1
Input
1 3 9 17
Output
1 3 17
Explanation
9 are composite thus they are removed from the input array.

Example 2
Input
10 11 17 22 25
Output
11 17
Explanation
10, 22 and 25 are composite thus they are removed from the input array.

Problem Constraints
1 <= N <= 10000
1 <= A[i] <= 10000*/

#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
class Solution{
public:
    static bool isComposite(int num){
        if(num<=1){
            return false;
        }
        for(int i=2;i<=sqrt(num);i++){
            if(num%i==0){
                return true;
            }
        }
        return false;
    }
    static void removeComposites(vector<int>&arr){
        for(int num:arr){
            if(!isComposite(num)){
                cout<<num<<" ";
            }
        }
    }
};
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    Solution::removeComposites(arr);
    return 0;
}