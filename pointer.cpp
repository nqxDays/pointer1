#include <iostream>
using namespace std;

int main()
{
    int M, N;
    cout << "M: ";
    cin >> M;
    cout << "N: ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Enter A:\n";
    for (int i = 0; i < M; i++)
    {
        cin >> *(A + i);
    }
    cout << "Enter B:\n";
    for (int i = 0; i < N; i++)
    {
        cin >> *(B + i);
    }
    int* C = new int[M + N];
    for (int i = 0; i < M; i++)
    {
        *(C + i) = *(A + i);
    }
    for (int i = 0; i < N; i++)
    {
        *(C + M + i) = *(B + i);
    }
    cout << "Array C:\n";
    for (int i = 0; i < M + N; i++)
    {
        cout << *(C + i) << " ";
    }
    delete[] A;
    delete[] B;
    delete[] C;
}

