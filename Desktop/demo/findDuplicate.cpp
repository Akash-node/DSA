// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;

int main() {
    vector<int> arr = {1,3,2,4,2};
    int size = arr.size() - 1;
    int ans;
    int Totalsum =0;
    int sum = (size * (size +1)) / 2;
    for(int i=0; i<arr.size(); i++){
        Totalsum = Totalsum + arr[i];
    }
    ans = Totalsum - sum;
    cout << "Ans is " << ans;

    return 0;
}