#include <iostream>
using namespace std;

void ConvertToSentenceCase(char *text, int *len){
    bool capital = true;
    for(char *ch = text; ch < text + *len; ch++){
        if(*ch >= 'a' && *ch <= 'z'){
            if(capital) *ch = *ch - 32;
            capital = false;
        } else if(*ch >= 'A' && *ch <= 'Z'){
            if(!capital) *ch = *ch + 32;
            else capital = false;
        } else {
            if(*ch == '.') capital = true;
        }
    }
}

int main(){
    int totalChars;
    cout << "Enter number of characters: ";
    cin >> totalChars;
    cin.ignore();

    char input[1000];
    cout << "Enter the characters: ";
    cin.getline(input, totalChars);

    ConvertToSentenceCase(input, &totalChars);

    cout << "Corrected Sentence: " << input << endl;
}
