// HEAP : CRATING HEAP AND DELETING THE ELEMENT FORM THE HEAP

#include <iostream>;
using namespace std;

// HERE WE ARE CREATING THE MAX-HEAP
void create_heap(int *a,int elm,int size)
{
    size++;
    a[size] = elm;
    int index = size-1;
    a[index] = elm;
    while (index > 0)
    {
        int parent = (index-1)/2;
        if(a[parent] < a[index])
        {
            swap(a[parent],a[index]);
            index = parent;
        }else
        {
            break;
        }
    }
    
}

int delete_an_element(int *a,int size)
{
  a[0] = a[size-1];
  size--;
  int indxe = 0;
  while (true)
  {
    int left = indxe*2 + 1;
    int right = indxe*2 + 2;
    int largest = indxe;
    if(left < size && a[left] > a[largest])
    {
        largest = left;
    }
    if(right < size && a[right] > a[largest])
    {
        largest = right;
    }
    if(largest != indxe)
    {
        swap(a[largest],a[indxe]);
        indxe = largest;
    }else
    {
        break;
    }
  }
  
}

int main()
{
    int a[100];
    create_heap(a,10,0);
    create_heap(a,20,1);
    create_heap(a,30,2);
    create_heap(a,5,3);
    create_heap(a,40,4);
    create_heap(a,50,5);
    create_heap(a,60,6);
    create_heap(a,70,7);
    create_heap(a,80,8);
    create_heap(a,90,9);

    cout<<"HEAP IS THIS "<<endl;
    for(int i =0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }
    
    cout<<"HEAP AFTER DELETING AN ELEMENT IS THIS "<<endl;
    delete_an_element(a,10);
    for(int i =0;i<9;i++)
    {
        cout<<a[i]<<" ";
    }

    return 0;
}
