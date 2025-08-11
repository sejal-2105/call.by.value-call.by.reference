//call by reference
#include<iostream>
using namespace std;
void swap(int*x, int*y){
    int swap;
    swap=*x;
    *x=*y;
    *y=swap;
    cout<<"value x is:"<<x<<endl;
    cout<<"value y is:"<<y<<endl;
}
int main(){
    int  x=100,y=200;
    swap(&x,&y);
    cout<<"value x is:"<<x<<endl;
    cout<<"value y is:"<<y<<endl;
    return 0;
    
}