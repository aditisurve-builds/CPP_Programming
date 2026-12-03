
#include<iostream>
using namespace std;

template < class T>

class Arithmatic           
{                       
    public :
        T No1;
        T No2;

        Arithmatic(T A , T  B)
        {
            No1 = A;
            No2 = B;
        }

        T Addition()
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;  
        }

        T Substraction()
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;  
        }
};

int main()
{
    Arithmatic <double> aobj1(10.4,11.54); 
    Arithmatic <int> aobj2(10,11);    
    Arithmatic <float> aobj3(10.6f ,11.6f); 

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";
    cout<<aobj3.Addition()<<"\n";
    
   return EXIT_SUCCESS;
}