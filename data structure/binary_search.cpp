#include<iostream>
using namespace std;
string binaryi_search(int arr[],int en,int target){
    int start = 0;
    int midal;
    while(start<en){
        midal = start+(en-start)/2;
        if(arr[midal] < target){
            start =midal+1;
        }else if(arr[midal] > target){
            en= midal-1;
        }else{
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
 cout << binaryi_search(arr, a, target);


}
