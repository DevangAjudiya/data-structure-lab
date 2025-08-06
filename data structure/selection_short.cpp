#include<iostream>
using namespace std;
int mine(int* arr,int in ,int l){
    int mini = arr[in];
    int k =in;
    for(int i=in;i<l;i++){
        if(arr[i]<mini){
            mini = arr[i];
            k=i;
        }
    }
    return k;
}
void swapi(int* i,int*k){
    int temp=0;
    temp=*i;
    *i=*k;
    *k=temp;
}
int selection_short(int* arr,int n){
    int temp = 0;
    int j=0;
    for(int i=0;i<n;i++){
        j=mine(arr,i,n);
        swapi(&arr[i],&arr[j]);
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
   selection_short(arr, a);
   cout << "sorted array in assenting order \n ";
     for(int i=0;i<a;i++){
        cout << arr[i] << " ";
    }
}
