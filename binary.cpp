#include<iostream>
using namespace std;
int binary(int target,int arr[],int n){
    int left=0;
    int right=n-1;
    while(left<=right){
        int mid =(left+right)/2;
        if (arr[mid]==target){
            return mid;
        }
        else if (arr[mid]>target){
            right=mid-1;
        }
        else if(arr[mid]<target){
            left=mid+1;

        }

    }
    return -1;

};
int main(){
    int target=6;
    int arr[]={1,2,3,4,5,6,7};
    int n=sizeof(arr)/ sizeof(arr[0]);
    int a=binary(target,arr,n);
    cout<<a<<endl; 
}


