#include<bits/stdc++.h>
using namespace std;
class Complex{
    float real=0;
    float img=0;
    public:
        Complex(float r,float i)
        {
            real=r;
            img=i;
        }
        void view(float r,float i)
        {
            cout<<r<<" + "<<i<<"i"<<endl;
        }
        void operator+(float w,float p)
        {
            Complex w;
            r=p.img+img ;
        }
        operator-(float p,float q)
        {
            Complex p,q;
            r=r-p.real;
            i=i-q.img;
        }
};
int main ()
{
    Complex op(23.0,18.5);
    op.view();
    Complex op1;
    Complex op2;
    ob(ob1-ob2);
    ob.view();
    ob(ob1+50.5);
    ob.view()
    ob(ob1-12.5);
    ob.view();
}