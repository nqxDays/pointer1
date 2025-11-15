#include <iostream>
using namespace std;

int main()
{
    int M, N;

    cout << "Enter size M array A: ";
    cin >> M;

    cout << "Enter size N array B: ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Enter " << M << " elements array A:\n";
    for (int i = 0; i < M; i++)
        cin >> A[i];

    cout << "Enter " << N << " elements array B:\n";
    for (int i = 0; i < N; i++)
        cin >> B[i];

    int* C = new int[(M < N ? M : N)];
    int size = 0;

    for (int i = 0; i < M; i++) {
        int x = A[i];

        int inB = 0;
        for (int j = 0; j < N; j++) {
            if (B[j] == x) {
                inB = 1;
                break;       
            }
        }

        if (inB == 1) {
            int inC = 0;
            for (int k = 0; k < size; k++) {
                if (C[k] == x) {
                    inC = 1;
                    break;   
                }
            }

            if (inC == 0) {
                C[size] = x;
                size++;
            }
        }
    }

    cout << "Common elements: ";
    for (int i = 0; i < size; i++)
        cout << C[i] << " ";

    delete[] A;
    delete[] B;
    delete[] C;
}
