#include <iostream>
using namespace std;

void SortFunction(int *arr, int *size, int order){
    for(int *i = arr; i < arr + *size - 1; i++){
        for(int *j = i + 1; j < arr + *size; j++){
            if((order == 1 && *i > *j) || (order == 2 && *i < *j)){
                int temp = *i;
                *i = *j;
                *j = temp;
            }
        }
    }
}

int main(){
    int a[] = {5, 2, 9, 1, 7};
    int size = 5;

    SortFunction(a, &size, 1); // Sort ascending
    cout << "Ascending: ";
    for(int *p = a; p < a + size; p++)
        cout << *p << " ";
    cout << endl;

    SortFunction(a, &size, 2); // Sort descending
    cout << "Descending: ";
    for(int *p = a; p < a + size; p++)
        cout << *p << " ";
    cout << endl;
}
