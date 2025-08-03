#include<bits/stdc++.h>
using namespace std;
void append(vector<int>& numss){
    for(int i=0; i<10; i++){
        numss.push_back(i);
    }
}
void printer(vector<int>& numss){
    for(int i=0; i<=numss.size(); i++){
        cout<< numss[i] <<" ";
    }

}
int main(){
    vector<int> nums;
    nums.push_back(10);
    nums.push_back(12);
    nums.push_back(13);
    cout << nums[2] << endl;
    append(nums);
    printer(nums);
}
