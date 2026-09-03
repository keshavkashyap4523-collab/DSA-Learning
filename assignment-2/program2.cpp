#include<iostream>
using namespace std;
int main()
{
  int a[100],i,j,tmp,tn;
  cout<<"Enter n'th term: ";
  cin>>tn;
  cout<<"Fill Array: "<<endl;
    for(i=0;i<tn;i++)
     cin>>a[i];
  cout<<"Array before sorted: "<<endl;
  for(i=0;i<tn;i++)
     cout<<a[i]<<" ";
 for(i=0;i<tn-1;i++)
 {
    for(j=0;j<tn-1-i;j++)
    {
        tmp=a[j];
        if(tmp>a[j+1])
        {
            a[j]=a[j+1];
            a[j+1]=tmp;
        }
    }
 }
 cout<<endl;
 cout<<"Array After sorted: "<<endl;
  for(i=0;i<tn;i++)
     cout<<a[i]<<" ";

}
