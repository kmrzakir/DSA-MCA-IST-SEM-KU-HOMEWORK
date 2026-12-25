
/* HERE YOU  WILL FIND THE CODE OF ALL SORTING IMPORTANT ALGRPTHEMS
ALSO THERE TIME AND SPACE COMPLESITY */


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
    bubble_sort(a,size);
    cout<<endl<<"ARRAY AFTER SORT "<<endl;
    display(a,size);
    return 0;
}

