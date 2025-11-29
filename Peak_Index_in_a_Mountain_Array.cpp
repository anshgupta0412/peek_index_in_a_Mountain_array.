#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> A = {0,3,8,9,5,2};
    int st = 1, end = A.size() - 2;
    while (st <= end){
        int mid = st + (end - st) / 2; // finding mid value.

        if(A[mid - 1] < A[mid] && A[mid] > A[mid + 1]){
            cout << " peek value is : " << mid;
            return 0;
        } else if(A[mid - 1] < A[mid]) { // moving right
            st = mid + 1;
        } else { // moving left
            end = mid - 1;
        }
    }
    cout << "peek value not found" << endl;
    return 0;
}