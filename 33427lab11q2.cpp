#include<iostream>
using namespace std;

float sumAll(float*array,int n){
    float sum=0;
    for(int i=0;i<n;i++){
        sum+=*(array+i);}
    return sum;
}
    


int main(){
    float arr[]={4.5,3.3,0.5,4.57};
    cout<<sumAll(arr,4);
}