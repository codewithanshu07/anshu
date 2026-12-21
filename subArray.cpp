//this program aims at finding the maximum subarray sum using kedane's algorithm.
#include <iostream>
#include <climits>
using namespace std;
int maxSum(int *arr,int size) { //creating the function
    int result=INT_MIN;
    int currSum=0;
    for (int i=0; i<size; i++) {
        currSum+=arr[i];
        result=max(result,currSum);
        if (currSum<0) {
            currSum=0;
        }
    }
    return result;
}
int main() {
    int array[]={1,12,4,-9,-9,0,8,7,-2,7};
    int size=sizeof(array)/4;
    cout << maxSum(array,size);
}