#include <iostream>
using namespace std;

int main()
{
    int M, N;

    cout << "Enter size M array A: ";
    cin >> M;

    int* A = new int[M];

    cout << "Enter " << M << " elements array\n";
    for (int i = 0; i < M; i++)
    {
        cin >> A[i];
    }
    int choice;
    cout << "\nMenu:\n";
    cout << "1 - Delete parni number:\n";
    cout << "2 - Delete neparni number\n";
    cout << "Your choice: ";
    cin >> choice;

    int newSize = 0;

    switch (choice)
    {
    case 1:
        for (int i = 0; i < M; i++)
        {
            if (A[i] % 2 != 0)
            {
                A[newSize] = A[i];
                newSize++;
            }
        }
        break;
    case 2:
        for (int i = 0; i < M; i++)
        {
            if (A[i] % 2 == 0)
            {
                A[newSize] = A[i];
                newSize++;
            }
        }
        break;

    default:
        cout << "Invalid choice!\n";
        break;
    }

    cout << "\nResult:\n";
    for (int i = 0; i < newSize; i++)
    {
        cout << A[i] << " ";
    }
    delete[] A;
    
}
