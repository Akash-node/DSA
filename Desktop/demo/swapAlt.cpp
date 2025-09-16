#include <iostream>
#include<vector>
using namespace std;

void swapping(int &a, int &b){
    int temp;
    temp = a;
    a=b;
    b=temp;
}

int main(){
    vector<int> arr = {2,4,6,8,10,12};
    int temp;

     for(int i=0; i < arr.size(); i+=2){
         if(i+1 < arr.size()){
        //  swap(arr[i],arr[i+1]);
        swapping(arr[i], arr[i+1]);
     }
     }
      for(int i=0; i<arr.size(); i++){
        cout << arr[i] << " ";
     }
     
     
}