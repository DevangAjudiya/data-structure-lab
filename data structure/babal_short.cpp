#include<iostream>
using namespace std;
int bubal_short(int* arr,int n){
    int temp = 0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j] =temp;
            }
        }
    }
    return arr[n];
}
int main(){
    int a,target;
    cout <<"enter the size of array\n ";
    cin >> a;
    cout << "enter the array\n";
    int arr[a];
    for(int i=0;i<a;i++){
        cin >> arr[i];
    }
   bubal_short(arr, a);
   cout << "sorted array in assenting order \n ";
     for(int i=0;i<a;i++){
        cout << arr[i] << " ";
    }
}
