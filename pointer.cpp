#include <iostream>
using namespace std;
int* np(){
    int* p=new int(45);
    return p;

}

int main() {

    int* ptr=np();
    cout<<*ptr;
}
