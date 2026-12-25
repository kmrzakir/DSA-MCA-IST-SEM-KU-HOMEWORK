
/* HERE YOU  WILL FIND THE CODE OF ALL SORTING IMPORTANT ALGRPTHEMS
ALSO THERE TIME AND SPACE COMPLESITY */

// FOR NOW THERE ARE , BUBBLE , SELECTION AND INSERTION SORTING ALGROTHMS OVER HERE


#include <iostream>;
using namespace std;


// BUBBLE SORT
void bubble_sort(int *a,int size)
{
    for(int i = 0; i < size; i++)
    {
        for(int j = 0; j < size-i-1;j++)
        {
            if(a[j] > a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

// SELECTION SORT
void selection_sort(int *a , int size)
{
    for(int i = 0; i < size - 1;i++)
    {
        int min = i;
        for(int j = i+1; j < size;j++)
        {
            if(a[min] > a[j])
            {
                min = j;
            }
        }
        int temp = a[min];
        a[min] = a[i];
        a[i] = temp;
    }
}

// INSERTION SORT
void insertion_sort(int *a, int size)
{
    for(int i = 0; i < size - 1;i++)
    {
        int temp = a[i+1];
        int j = i;
        while (j >= 0 && temp < a[j])
        {
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = temp;
    }
}

//  QUICK SORT


void display(int *a,int size)
{
    for(int i = 0;i< size;i++)
    {
        cout<<a[i]<<" ";
    }
}


int main()
{
    int a[] = {10,5,20,6,60,15,1};
    int size = sizeof(a)/sizeof(a[0]);
    cout<<"ARRAY BEFORE SORT "<<endl;
    display(a,size);
    // bubble_sort(a,size);
    insertion_sort(a,size);
    cout<<endl<<"ARRAY AFTER SORT "<<endl;
    display(a,size);
    return 0;
}

