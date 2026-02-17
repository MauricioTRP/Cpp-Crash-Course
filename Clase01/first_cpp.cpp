// 1. Documentation *
/*
  This is a C++ program that allows the
  user to sum two numbers
*/

// 2. Link *
// 2.a headers
#include <iostream> // librería IO

// 2.b namespaces (con cuidado)
using namespace std;

// 3. Definitions *
typedef int Numero;
#define OUTPUT_PIN 21
#define PROGRAM_MESSAGE "suma\n"

// 4. Global declarations
Numero a, b, resultado;

// 5. Function definitions
Numero suma(Numero a, Numero b) {
	return a + b;
}

// 6. Main function *

int main() {
	cout	<< "Escribe dos números"
		<< endl;

	cin	>> a >> b;

	// Numero resultado;
	resultado = suma(a, b);

	cout
		<< "El resultado de sumar "
		<< a << "y " << b  << " es "
		<< resultado
		<< endl;
}
