#include <string>

void passByRef(int& num) {
   num += 1;
}
int passByValue(int num){
   return num + 1;
}
