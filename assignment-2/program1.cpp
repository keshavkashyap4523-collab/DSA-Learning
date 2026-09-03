#include<iostream>
using namespace std;
int main()
{
    int a[100],i,j,val,first,last,mid,tn;
    cout<<"Enter n'th term of an array: ";
    cin>>tn;
    cout<<"Fill Array in sorted Form: ";
    for(i=0;i<tn;i++)
     cin>>a[i];
    cout<<"Enter value to search: ";
    cin>>val;
    first=0;
    last=tn-1;
    mid=first+last/2;
    while(first<=last &&  val!=a[mid])
    {
        if(a[mid]>val)
        {
            last=mid-1;
        }
        else{
            first=mid+1;
        }
        mid=first+last/2;
    }
    if(first>=last)
    {
        cout<<"value not found";
    }
    else{
        cout<<"value found at :"<<mid+1<<"position";
    }

}