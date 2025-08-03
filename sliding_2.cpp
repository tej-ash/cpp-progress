#include<iostream>
#include<vector>
using namespace std;


int findthetarget(vector<int>& arr, int k, int target){
    int window=0,count=0;

    for(int i=0;i<k;i++){
        window+=arr[i];

    }
    if (window==target){
        count+=1;
        
    }
    for (int i=k;i<arr.size();i++ ){
        window += arr[i]-arr[i-k];
        if (window==target){
            count+=1;
        }
    return count;
    }
}
int main(){
    vector<int> arr={12,34,12,21,22,333,44,33,2,4,55,6,55,44,33,4,44,77};
    int c =findthetarget(arr,2,46);
    cout << c << endl;
}