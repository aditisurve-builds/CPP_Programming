#include<iostream>
using namespace std;

class Arithmatic          /*now its OOP so now we cant directly call Addition function,
                           first we have to mak an object to call the class nd Addition Function */ 
{                       
    public :
        float No1;
        float No2;

        Arithmatic(float A , float B)
        {
            No1 = A;
            No2 = B;
        }

        int Addition()
        {
            float Ans;
            Ans = No1 + No2;
            return Ans;  
        }
};

int main()
{
    Arithmatic aobj1(10.61f,11.63f);
    Arithmatic aobj2(20.64f,21.65f);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";
  
   return EXIT_SUCCESS;
}