#ifndef CRYPT_H
#define CRYPT_H

#include <string>
using namespace std;

string encrypt(string mes, int k);
string decrypt(string mes, int k);

#endif