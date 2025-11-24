#include<iostream>
using namespace std;
#include <cstdlib>
int main()
{
    int books,days,fine=5,a,total=0;
    cout<<"Enter number of books that you borrow"<<endl;
    cin>>books;
    
    for(int i=1;i<=books;i++)
    {
        cout<<"How much days book "<<i<<" late"<<endl;
        cin>>days;
        if (days==1)
        {
            cout<<"Your fine is RS  "<<fine<<endl;
            total=total+fine;
        }
        else if(days>1)
        {
            for(int i=1;i<days;i++)
            {
                fine=fine*2;
            }
            if(fine>1000)
            {
                a=1000;
                cout<<"You cross the limit of days so\nYour fine is above 1000 "<<endl;
                 
            }
            else
            a=fine;
            
            {
            cout<<"Your fine is RS ="<<a<<endl;
            }
         
            fine=5;
        
            total=total+a;
        }
    }  
    cout<<"\nYour total fine is  "<<total;
    system("pause");

    return 0;
}