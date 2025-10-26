//#include <iostream>
//using namespace std;
//
//void cuadrado(int x, int y, &resultado) {
//	int resultado = 1;
//	for (int i = 0; i < y; i++) {
//		resultado *= x;
//	}
//	return resultado;
//}
//
//int main()
//{
//	int x, y, resultado;
//
//	cout << "print nam: " << endl;
//	cin >> x;
//	cout << "print elevado:  " << endl;
//	cin >> y;
//
//	cuadrado(x, y, resultado);
//
//	cout << x << " elevado " << y << " = " << resultado << endl;
//}
//#include <iostream>
//using namespace std;
//
//int SumNams(int a, int b) {
//    int fers = (a < b) ? a : b;
//    int fin = (a > b) ? a : b;
//
//    int suma = 0;
//    // sum nam []
//    for (int i = fers; i <= fin; i++) {
//        suma += i;
//    }
//
//    return suma;
//}
//
//int main() {
//    int num1, num2;
//
//    cout << "print num1: ";
//    cin >> num1;
//    cout << "print num2: ";
//    cin >> num2;
//
//    int resultado = SumNams(num1, num2);
//    cout << "sum num " << num1 << " for " << num2 << " = " << resultado << endl;
//}

//#include <iostream>
//using namespace std;
//
//
//int buscar(int arr[], int size, int key) {
//    for (int i = 0; i < size; i++) {
//        if (arr[i] == key) {
//            return i;
//        }
//    }
//    return -1;//esli net nechego to -1
//}
//
//int main() {
//    int bili;
//
//    cout << "how mani element: ";// zapros
//    cin >> bili;
//
//    int arr[bili];
//    cout << "Print elements: " << endl;// zapros
//    for (int i = 0; i < bili; i++) {
//        cin >> arr[i];
//    }
//
//    int key;
//    cout << "print Element nust be found: ";// zapros
//    cin >> key;
//
//    int result = buscar(arr, bili, key);
//
//    if (result != -1) {
//        cout << "Element " << key << " found in " << result << " index for 0" << endl;//vivod
//    }
//    else {
//        cout << "element " << key << " not found in arr" << endl;//vivod
//    }
//}

//#include <iostream>
//using namespace std;
//
//
//void Arr(int arr[], int tamaño, int clave) {
//    int izquierda = 0;
//    int derecha = tamaño - 1;
//
//    while (izquierda <= derecha) {
//        int medio = izquierda + (derecha - izquierda) / 2;
//
//        cout << "Пошук в діапазоні [" << izquierda << ", " << derecha
//            << "], середній елемент: " << arr[medio] << endl;
//
//        //cluch must be found (traductor GOOGL)
//        if (arr[medio] == clave) {
//            return medio;
//        }
//
//        //menshe za medio
//        if (arr[medio] > clave) {
//            derecha = medio - 1;
//        }
//        //bilshe za medio
//        else {
//            izquierda = medio + 1;
//        }
//    }
//    return -1;//esli net nechego to -1
//}
//
//int main() {
//    const int tomano = 10;
//    int arr[tomano] = { 2, 5, 8, 12, 16, 23, 38, 45, 67, 89 };
//    int clave;
//
//    cout << "arr: ";
//    for (int i = 0; i < tomano; i++) {
//        cout << arr[i] << " ";
//    }
//
//    cout << "num for found: ";
//    cin >> clave;
//
//    int resultado = Arr(arr, tomano, clave);
//
//    if (resultado != -1) {
//        cout << "elemenrt " << clave << " nust be found arr " << resultado << endl;
//    }
//    else {
//        cout << "element " << clave << " not must be found arr" << endl;
//    }
//}
#include <iostream>
using namespace std;

int Binario() {
    int binario;
    cout << "print naturl num que acave en 0 2 4 6 8 ";
    cin >> binario;

    int decimal = 0;
    int potencia = 1;

    while (binario > 0) {
        int ultimoDigito = binario % 10;

        // proverca
        if (ultimoDigito != 0 && ultimoDigito != 1) {
            cout << "eror num!" << endl;
            return -1;//esli net nechego to -1
        }

        // cvadraD
        decimal += ultimoDigito * potencia;

        //iteracia
        binario /= 10;
        potencia *= 2;
    }

    return decimal;
}

int main() {
    int resultado = Binario();

    if (resultado != -1) {
        cout << "igual: " << resultado << endl;
    }
}



