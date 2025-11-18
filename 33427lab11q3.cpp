#include<iostream>
#include<cfloat>
using namespace std;

float findSecondMax(float *p,int n){
    float x=-FLT_MAX, y=-FLT_MAX;
    for(int i=0;i<n;i++){
        float v=*(p+i);
        if(v>x){ 
            y=x; 
            x=v; }
        else if(v>y&&v<x) 
        y=v;
    }
    return y;
}

int main(){
    float a[]={4.5,3.3,0.5,4.57};
    cout<<"Second highest = "<<findSecondMax(a,4);
}
