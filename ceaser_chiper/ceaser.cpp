#include <iostream>
#include "crypt.h"

using namespace std;

int main(){
    string text, encryptedText, decryptedText;
    int key, l;


    cout << "Enter your text:" << endl;
    getline(cin, text);

    cout << "\nEnter your key: ";
    cin >> key;


    encryptedText = encrypt(text, key);
    decryptedText = decrypt(encryptedText, key);

    cout << "Text:\n" << text << endl;
    cout << "--------------" << endl;
    cout << "Encrypted Text:\n" << encryptedText << endl;
    cout << "--------------" << endl;
    cout << "Decrypted Text:\n" << decryptedText  << endl;

    return 0;
}