#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    int i = 0;
    int j = 0;
    int temp = 0;
    // int comparaciones = (n * (n - 1)) / 2;
    int comparaciones = 0;
    int cambios = 0;
    int numeroPasada = 1;

    cout << "----- Bubble Sort -----" << endl;

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            
            comparaciones += 1;
            
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                cambios += 1;
            }    
        }
        cout << "Pasada " << numeroPasada << ": {";
        numeroPasada++;

        for(int k = 0; k < n; k++) {
            cout << arr[k];
            if(k < n - 1) {
                cout << ", ";
            }
        }
        cout << "}" << endl;
    }
    cout << "Comparaciones: " << comparaciones << endl;
    cout << "Cambios: " << cambios << endl << endl;
}

void insertionSort(int arr[], int n) {
    int i = 1;
    int j = 0;
    int key = 0;
    int comparaciones = 0;
    int cambios = 0;
    int numeroPasada = 1;

    cout << "----- Insertion Sort -----" << endl;
    
    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && key < arr[j]) {
            arr[j + 1] = arr[j];
            j -= 1;
            cambios += 1;
        }
        arr[j + 1] = key;

        comparaciones += 1;

        cout << "Pasada " << numeroPasada << ": {";
        numeroPasada++;

        for(int k = 0; k < n; k++) {
            cout << arr[k];
            if(k < n - 1) {
                cout << ", ";
            }
        }
        cout << "}" << endl;
    }
    cout << "Comparaciones: " << comparaciones << endl;
    cout << "Cambios: " << cambios << endl << endl;
}

void selectionSort(int arr[], int n) {
    int i = 0;
    int j;
    int menor;
    int k;
    int comparaciones = 0;
    int cambios = 0;
    int numeroPasada = 1;

    cout << "----- Selection Sort -----" << endl;

    for(i = 0; i < n - 1; i++) {
        menor = arr[i];
        k = i;

        for(j = i + 1; j < n; j++) {
            if(arr[j] < menor) {
                menor = arr[j];
                k = j;
            }
            comparaciones += 1;
        }
        arr[k] = arr[i];
        arr[i] = menor;
        
        cambios += 1;
        
        cout << "Pasada " << numeroPasada << ": {";
        numeroPasada++;

        for(int l = 0; l < n; l++) {
            cout << arr[l];
            if(l < n - 1) {
                cout << ", ";
            }
        }
        cout << "}" << endl;
    }
    cout << "Comparaciones: " << comparaciones << endl;
    cout << "Cambios: " << cambios << endl << endl;
}

int main() {
    int option = 0;
    int n = 0;
    int indice = 0;
    
    cout << "----- Métodos de Ordenamiento -----" << endl;
    
    cout << "Inserte el tamaño del arreglo (en números enteros): ";
    cin >> n;

    int arr[n];
    int mainArr[n];
    
    cout << "Ingrese los valores enteros del arreglo: ";
    for(int i = 0; i < n; i++) {
        cin >> indice;
        arr[i] = indice;
        mainArr[i] = indice; // el mainArr es utilizado para sustituir los valores de este arreglo al
                             // arr original ya que se modifican con los métodos de ordenamiento
    }

    cout << "Este es tu arreglo: {";
    for(int i = 0; i < n; i++) {
        cout << arr[i];
        if(i < n - 1) {
            cout << ", ";
        }
    }
    cout << "}" << endl << endl;


    cout << "Seleccione una opción de ordenamiento:" << endl;
    cout << "1) Bubble Sort (Burbuja)" << endl;
    cout << "2) Insertion Sort (Inserción)" << endl;
    cout << "3) Selection Sort (Selección)" << endl;
    cout << "4) Salir" << endl;

    do {
        cout << "Opción: ";
        cin >> option;
        cout << endl;

        switch (option) {
            case 1:
                bubbleSort(arr, n);
                for(int i = 0; i < n; i++) {
                    arr[i] = mainArr[i];
                };
                break;
            case 2:
                insertionSort(arr, n);
                for(int i = 0; i < n; i++) {
                    arr[i] = mainArr[i];
                };
                break;
            case 3:
                selectionSort(arr, n);
                for(int i = 0; i < n; i++) {
                    arr[i] = mainArr[i];
                };
                break;
            case 4:
                break;
            default:
                cout << "Opción no válida, vuelva a insertar su opción" << endl;
                break;
        }
    } while(option != 4);

    cout << "Saliste del programa" << endl;
    cout << "¡Que tenga un buen día! :)" << endl;

    return 0;
}