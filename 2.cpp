#include <iostream>
using namespace std;
int main () {
double t, suma = 0;
cout << "Введіть 7 значень температури: ";
for (int i = 0; i < 7; i++) {
cin >> t;
suma += t;    
}
double avg = suma / 7;
cout << "Середня температура за тиждень: " << avg;
return 0;    
}