#include<iostream>
#define Max 10
using namespace std;
void print(int *arr, int top)
{
    for(int i=0; i<top+1; i++)
    {
        cout << arr[i] << "\t";
    }cout << endl;
}
int main()
{
    int *arr = new int[Max];
    int top = -1;
    for(int i=0; i<5; i++)
    {
        arr[i] = i+1;
        top++;
    }
    for(int i=0; i<5; i++) {
        cout << arr[i] << "\t";
    }cout << endl;

    int val=0;
    int pos = 0;
    cout << "Enter any position :";
    cin >> pos;
    cout << "Enter any val :";
    cin >> val;

    for(int i = top+1; i > pos; i--)
        arr[i] = arr[i-1];
    top++;
    arr[pos-1] = val;

    print(arr, top);

    //Deletion
    cin >> pos;
    for(int i=pos; i<top; i++)
    {
        arr[i] = arr[i+1];
    }--top;

    print(arr, top);

    delete[] arr;
    return 0;
}