#include<iostream>
using namespace std;

class Arithmatic          /*now its OOP so now we cant directly call Addition function,
                           first we have to mak an object to call the class nd Addition Function */ 
{                       
    public :
        int No1;
        int No2;

        Arithmatic(int A , int B)
        {
            No1 = A;
            No2 = B;
        }

        int Addition()
        {
            int Ans;
            Ans = No1 + No2;
            return Ans;  
        }
};

int main()
{
    Arithmatic aobj(10,11);

    cout<<aobj.Addition()<<"\n";
  
   return EXIT_SUCCESS;
}