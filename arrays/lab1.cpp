#include <bits/stdc++.h>
 
using namespace std;
 
// Function to find and print pair
bool chkPair(int A[], int size)
{
    for (int i = 0; i < (size - 1); i++) {
        for (int j = (i + 1); j < size; j++) {
            if (A[i] + A[j] == 0) {
                return 1;
            }
        }
    }
 
    return 0;
}
 
// Driver code
int main()
{
    int A[] = { -1,2,-4,3,4 };
    int size = sizeof(A) / sizeof(A[0]);
 
    if (chkPair(A, size)) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
 
    return 0;
}