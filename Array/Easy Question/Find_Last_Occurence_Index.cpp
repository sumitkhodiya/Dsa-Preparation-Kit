/* Problem Description
You have an array A of size N containing elements, some of which may be duplicated. Your objective is to determine the index of the last occurrence of a specific element T in the array. If the element is not found in the array, the function should return -1.
Input Format
First line represents size of the array i.e. N
Second line represents n-spaced array elements of the array.
Output Format
Print the integer value i.e. last index of occurence of the element from the array.

Example
Example 1
Input
3 
1 2 3
4
Output
-1

Example 2
Input
8
3 2 5 2 7 3 1 3
3
Output
7

Problem Constraints
0 <= N <= 10^5
-10^9 <= A[i] <= 10^9
-10^9 <= T <= 10^9*/

#include<iostream>
#include<vector>
using namespace std;
int findLastIndex(vector<int>A, int T, int startIndex){
for(int i=startIndex;i>=0;i--){
        if(A[i]==T){
            return i;
        }
    }
    return -1;
}
}
int main(){
    int n;
    cin>>n;
    vector<int>A(n);
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    int T;
    cin>>T;
    cout<<findLastIndex(A, T, n-1);
    return 0;
}
}