// THIS FILE CONATISN THE LINEAR AND BINARY SEARCH CODE
// BINARY SEARCH IS BEIGN IMPLEMETED IN TWO WAY UIGN LOOP AND USING RECURSION AS WELL

#include <iostream>;
using namespace std;

bool binary_search_using_recursion(int low, int end, int middle, int elm,int a[]);

int main()
{
    int a[6];
    a[0] = 10;
    a[1] = 20;
    a[2] = 30;
    a[3] = 40;
    a[4] = 50;
    a[5] = 60;
    int elm = 66;
    bool flag = true;
    int low = 0,end = sizeof(a)/sizeof(a[0]),middle = (end-low)/2 + low;

    bool isPresent = binary_search_using_recursion(low,end,middle,elm,a);
    if(!isPresent)
    {
        cout<<"Element "<<elm<<" is not present in the array";
    }

    return 0;
}


// DOING LINEAR SEARCH FOR HERE
void linear_search()
{
     int a[6];
    a[0] = 10;
    a[1] = 20;
    a[2] = 5;
    a[3] = 6;
    a[4] = 7;
    a[5] = 1;
    int elm = 55;
    bool flag = true;
    for (int i =0; i <sizeof(a)/sizeof(a[0]); i++)
    {
        if(elm == a[i])
        {
            cout<<"element found and it at indexe " << i;
            flag = false;
            break;
        }
    }
    if(flag)
    {
        cout<<"element "<<elm<<" is not present in the given arrya";
    }
}

// BINARY SEARCH UING LOOP
void binary_search_using_loop()
{
     int a[6];
    a[0] = 10;
    a[1] = 20;
    a[2] = 30;
    a[3] = 40;
    a[4] = 50;
    a[5] = 60;
    int elm = 40;
    bool flag = true;
    int start = 0,end = sizeof(a)/sizeof(a[0]),middle;

    while (start<end)
    {
        middle = (end - start)/2 + start;
        if(a[middle] == elm)
        {
            cout<<"Element found and it at index "<<middle;
            flag = false;
            break;
        }else if (elm > a[middle])
        {
            start = middle+1;
        }else{
            end = middle - 1;
        }
        
    }
    if(flag)
    {
        cout<<"Element "<<elm<<" is not present in the given array";
    }
}

// BINARY SEARCH USING RECURSION
bool binary_search_using_recursion(int low, int end, int middle, int elm,int a[])
{
    if(low <= end)
    {
        int middle = low + (end - low) / 2;
        if(a[middle] == elm)
        {
            cout<<"ELEMENT "<<elm<<" IS PRESENT IN THE ARRAY AT INDEX "<<middle;
            return true;
        }else if (elm > a[middle])
        {
            return binary_search_using_recursion(middle+1,end,middle,elm,a);
        }else{
            return binary_search_using_recursion(low,middle-1,middle,elm,a);
        }
    }
    return false;
}
