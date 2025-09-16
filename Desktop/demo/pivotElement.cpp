// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
#include <numeric> 
using namespace std;
int main() {
   vector<int>arr = {0, -2, 5, -1, 2, -1, -2, 0};
   int sumofArr = accumulate(arr.begin(), arr.end(), 0);
   int sumofLeft=0;
   int i=0;
   int pivot = -1;
   while(i < arr.size()){
       if(sumofLeft == sumofArr - sumofLeft - arr[i]){
           pivot = arr[i];
           break;
       }else{
           sumofLeft = sumofLeft + arr[i];
           i++;
       }
   }
   cout << pivot << endl;
    return 0;
}