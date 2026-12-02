#include<iostream>
using namespace std;

class Arithmatic          /*now its OOP so now we cant directly call Addition function,
                           first we have to mak an object to call the class nd Addition Function */ 
{                       
    public :
        double No1;
        double No2;

        Arithmatic(double A , double B)
        {
            No1 = A;
            No2 = B;
        }

        double Addition()
        {
            double Ans;
            Ans = No1 + No2;
            return Ans;  
        }

        double Substraction()
        {
            double Ans;
            Ans = No1 - No2;
            return Ans;  
        }
};

int main()
{
    Arithmatic aobj1(10.4,11.54);
    Arithmatic aobj2(20.3,21.34);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.Substraction()<<"\n";
    cout<<aobj2.Substraction()<<"\n";
  
   return EXIT_SUCCESS;
}