#include<iostream>
using namespace std;
void arrprt(int num[],int n){
    for(int i=0;i<n;i++){
        cout<<num[i]<<endl;

    }

}
int main(){
    int num[5]={1,2,3,4,5};
    arrprt(num,5);
    return 0;
}