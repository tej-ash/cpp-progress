#include<iostream>
#include<string>
using namespace std;
 void modify(string &str){
    str=str + " hello";
 }
 int main(){
    string s="hi";
    modify(s);
    cout<< s<< endl;
 }