#include<iostream>
using namespace std;
string linear_search(int arr[],int n,int target){
     for(int i=0;i<n;i++){
        if(arr[i]==target){
            return "target is found";
        }
    }
    return "target is not found";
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
    cout <<"enter the target = \n";
    cin >> target;
 cout << linear_search(arr, a, target);


}
