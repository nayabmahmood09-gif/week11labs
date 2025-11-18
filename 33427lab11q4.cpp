#include<iostream>
#include <iostream>
using namespace std;

int WordCount(char *words, int *size){
    int count = 0;
    for(char *p = words; *p; p++)
        if((*p != ' ') && (p == words|| *(p-1) == ' '))
            count++;
    *size = count;
    return count;
}

int main(){
    char text[] = "hello world c plus plus programming";
    int size;
    int wc = WordCount(text, &size);
    cout << "Word count = " << wc << endl;
    cout << "Size = " << size << endl;
}
