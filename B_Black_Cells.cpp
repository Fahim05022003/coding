#include<bits/stdc++.h>
using namespace std;
class Complex{
	int real,img;
     public:
 Complex(){
 	real=0;
	img=0;
}
Complex(int r,int i){
	real=r;
    img=i;
}
Complex operator +(Complex &p){
		Complex w;
		w.real=real+p.real;
		w.img=img+p.img;
		return w;
	}
    void show(){
	cout<<real<<"+i"<<img<<endl;
}
};

int main ()
{
    Complex s(3,4);
	Complex t(4,5);
	Complex m;
	m=s+t;
	s.show();
	t.show();
	m.show();
}