#include <iostream>

using namespace std;

class ComplexNumber {
    int real;
    int img;

    public:
    ComplexNumber(int _real,int _img){
        real=_real;
        img=_img;
    }
    int getReal(){
        return real;
    }
    int getImg(){
        return img;
    }
    void setReal(int _real){
        real=_real;
    }
    void setImg(int _img){
        img=_img;
    }
    void print(){
        if(real!=0)
            cout<<real;
        if(img>0)
            cout<<"+";
        if(img!=0)
            cout<<img<<"j";
        cout<<endl;
    }

};

int main()
{
    ComplexNumber c1=ComplexNumber(1,2);
    ComplexNumber c2=ComplexNumber(0,-2);
    ComplexNumber c3=ComplexNumber(-1,0);
    ComplexNumber c4=ComplexNumber(-1,-2);
    c1.print();
    c2.print();
    c3.print();
    c4.print();

    return 0;
}
