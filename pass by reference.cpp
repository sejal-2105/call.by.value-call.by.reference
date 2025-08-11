//pass by reference
#include <iostream>
using namespace std;
void Increment(int&s){
    s=s+5000;
    cout<<"salary inside function"<<s<<endl;
}
int main(){
    int sal=27000;
    Increment(sal);
    cout<<"salary inside main"<<sal<<endl;
    return 0;
}