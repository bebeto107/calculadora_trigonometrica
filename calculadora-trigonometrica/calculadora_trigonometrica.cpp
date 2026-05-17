#include <iostream>
#include <cmath>
using namespace std;


int main()
{ 
    double pi = acos(-1);
    int som_dos_angulos_internos = 180;
    int alpha;
    cin >> alpha;
    
    double radiano = pi/som_dos_angulos_internos;
    double radiano_de_alpha = alpha  * radiano;
    
    double seno = sin(radiano_de_alpha) ;
    double cosseno = cos(radiano_de_alpha);
    double tangente = tan(radiano_de_alpha);
    
    
    cout << "seno: " << seno << " cosseno: " << cosseno << " tangente: " << tangente;
    
    return 0;
}