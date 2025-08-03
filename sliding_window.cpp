#include<iostream>
#include<vector>
using namespace std;



int subarray(vector<int>& arr,int k){
    int window=0, maxsum=0;

    for(int i=0;i<k;i++){
        window += arr[i];
    }
    maxsum=window;


    for(int i=k; i<arr.size();i++ ){
        window += arr[i]-arr[i-k];
        maxsum=max(maxsum,window);
       
    }
    return maxsum;
}
int main(){
    vector<int> arr={1,2,3,4,5,6,7,856,43,33,55,66,44,33,88};
    int c=subarray(arr,3);
    cout<<c<<endl;
}