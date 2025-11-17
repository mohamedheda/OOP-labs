#include <iostream>

using namespace std;

class Point{
    int x;
    int y;

public:
    Point(){
        cout<<"Point Paramless Constructor \n";
        x=0;
        y=0;
    }
    Point(int _x){
        cout<<"Point Constructor with one param \n";
        y=x=_x;
    }
    Point(int _x, int _y){
        cout<<"Point Constructor with two param \n";
        x=_x;
        y=_y;
    }
    setX(int _x){
           x=_x;
    }
    setY(int _y){
           y=_y;
    }
    setXY(int _x, int _y){
        x=_x;
        y=_y;
    }
    getX(){
        return x;
    }
    getY(){
        return y;
    }
    print(){
        cout<<"( "<<x<<" , "<<y<<") \n";
    }
    ~Point(){
        cout<<"Point Destructor \n";
    }
};


class Rectangle{
    Point ul;
    Point lr;


public:
    Rectangle(){
        cout<<"Rectangle Paramless Constructor \n";
    }
    Rectangle(int x1,int y1,int x2 , int y2){
        cout<<"Rectangle two params Constructor \n";
        ul.setXY(x1,y1);
        lr.setXY(x2,y2);
    }
    print(){
        ul.print();
        lr.print();
    }
    ~Rectangle(){
        cout<<"Rectangle destructor \n";
    }

};
class Triangle{
    Point x;
    Point y;
    Point z;


public:
    Triangle(){
        cout<<"Triangle Paramless Constructor \n";
    }
    Triangle(int x1,int y1,int x2 , int y2 , int x3 ,int y3){
        cout<<"Triangle Three params Constructor \n";
        x.setXY(x1,y1);
        y.setXY(x2,y2);
        z.setXY(x3,y3);

    }
    print(){
        x.print();
        y.print();
        z.print();
    }
    ~Triangle(){
        cout<<"Triangle destructor \n";
    }

};

int main()
{

    Rectangle* r=new Rectangle(1,2,3,4);
    r->print();
    delete r;
    cout<<endl<<endl<<"==============================================="<<endl<<endl;
    Triangle* t=new Triangle(1,2,3,4,5,6);
    t->print();
    delete t;
    cout<<"Line before end main \n";
    return 0;
}
