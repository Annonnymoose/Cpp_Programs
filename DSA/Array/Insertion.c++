// INSERTING AN ELEMENT IN AN ARRAY
#include<iostream>
using namespace std;


int main()
{
    int arr[6] = {1, 20, 5, 78, 30,0};
    int size = 6;
    int element, pos, i;
    cout << "Enter position and element" << endl;
    cin >> pos;
    cin >> element;
    if(pos <= size && pos >= 0)
    {
        //shift all the elements from the last index to pos by 1 position to the right
        for(i = size; i > pos; i--)
            arr[i] = arr[i-1];


        //Insert element at the given position
        arr[pos] = element;

        for(i = 0; i <= size-1; i++)
            printf("%d ", arr[i]);
    }
    else
        cout << "Invalid Position" << endl;
    return 0;
}