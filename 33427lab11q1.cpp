#include <iostream>
using namespace std;
void swappointers(int* &a,int* &b){
    int *temp=a;
    a=b;
    b=temp;
  
}
int main(){
    int a=10;
    int b=5;
    int *ptra=&a;
    int *ptrb=&b;
    
    cout<<a<<"  "<<b<<endl;
    cout<<ptra<<"---->"<<ptrb<<"   "<<&ptra<<"---->"<<&ptrb<<endl;
    
    
    
    swappointers(ptra,ptrb);
     cout<<a<<"  "<<b<<endl;
    cout<<ptra<<"---->"<<ptrb<<"   "<<&ptra<<"---->"<<&ptrb;
    
    
}