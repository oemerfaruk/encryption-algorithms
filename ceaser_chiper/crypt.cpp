#include "crypt.h"
#include <string>
#include <cctype>

using namespace std;

string encrypt(string mes, int k){
    string enText;

    for( int i = 0; i < mes.length(); i++){
        enText.append(1, char(int(mes[i]) + k));
        
        // enText.append(1, shiftChar(mes[i], k));
    }
    

    return enText;
}

string decrypt(string mes, int k){
    string deText;
    
    for( int i = 0; i < mes.length(); i++){
        deText.append(1, char(int(mes[i]) - k));
    }

    return deText;
}


// shift encryption method
/*
char shiftChar(char c, int k) {
    if (isalpha(c)) {
        char base = isupper(c) ? 'A' : 'a';
        return char((c - base + k) % 26 + base);
    }
    return c;
}
*/