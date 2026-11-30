#include <iostream>
#include <Windows.h>
#include "ClassDLL.h"

using namespace std;

int main()
{
    cout << "Testing Stack from ClassDLL (implicit loading):" << endl;
    Stack st;
    st.push(15);
    st.push(25);
    st.push(35);

    cout << "Stack elements: ";
    while (!st.isEmpty())
    {
        cout << st.pop() << " ";
    }
    cout << endl << endl;

    cout << "Testing SortArray from Lab_5(OS).dll (explicit loading):" << endl;
    HINSTANCE hDll = LoadLibraryA("Lab_5(OS).dll");
    if (hDll == NULL)
    {
        cout << "Failed to load Lab_5(OS).dll" << endl;
        return 1;
    }

    typedef void (*PFN_SortArray)(int*, int);
    PFN_SortArray pfnSortArray = (PFN_SortArray)GetProcAddress(hDll, "SortArray");
    if (pfnSortArray == NULL)
    {
        cout << "Failed to find SortArray function" << endl;
        FreeLibrary(hDll);
        return 1;
    }

    int arr[] = { 5, 2, 19, 1, 7, 13 };
    int size = 6;

    cout << "Original array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    pfnSortArray(arr, size);

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    FreeLibrary(hDll);
    return 0;
}