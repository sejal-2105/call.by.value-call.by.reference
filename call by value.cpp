//call by value
#include<iostream>
using namespace std;
void swap(int x, int y){
    int swap;
    swap=x;
    x=y;
    y=swap;
    cout<<"value x is:"<<x<<endl;
    cout<<"value y is:"<<y<<endl;
}
int main(){
    int  a=5,b=2;
    swap(a,b);
    cout<<"value a is:"<<a<<endl;
    cout<<"value b is:"<<b<<endl;
    return 0;
    
}