#include <iostream>
using namespace std;

class Fraction {
private:
    int num;
    int den;

    static int gcd(int a, int b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    void simplify() {
        int g = gcd(num, den);
        num /= g;
        den /= g;
        if (den < 0) {
            num = -num;
            den = -den;
        }
    }

public:
    Fraction() {num =0 ; den=1;}
    Fraction(int n, int d){
        num=n;den=d;
        if (d == 0) cout<<"Denominator cannot be zero";
        simplify();
    }
    Fraction(int n){
        num=n; den=1;
    }
    Fraction(const Fraction& f)
    {
        num=f.num ;
        den=f.den;
    }
    void setNum(int n)
    { num = n; simplify(); }
    void setDen(int d) {
        if (d == 0) cout<<"Denominator cannot be zero";
        den = d; simplify();
    }
    int getNum() {
         return num; }
    int getDen(){
         return den; }



    Fraction operator+( Fraction& rhs) {
        int n = num * rhs.den + rhs.num * den;
        int d = den * rhs.den;
        return Fraction(n, d);
    }

    Fraction operator+(int value) {
        return Fraction(num + value * den, den);
    }

    friend Fraction operator+(int value, Fraction& f) {
        return Fraction(f.num + value * f.den, f.den);
    }

    bool operator==( Fraction& rhs) {
        return (num == rhs.num && den == rhs.den);
    }
    bool operator!=( Fraction& rhs) {
        return !(*this == rhs);
    }
    bool operator<( Fraction& rhs)  {
        return (num * rhs.den) < (rhs.num * den);
    }
    bool operator>( Fraction& rhs) {
        return rhs < *this;
    }
    bool operator<=( Fraction& rhs) {
        return (*this < rhs) && (*this == rhs);
    }
    bool operator>=( Fraction& rhs) {
        return (*this > rhs) && (*this == rhs);
    }

    //pre ++f
    Fraction& operator++() {
        num += den;
        simplify();
        return *this;
    }
    //post f++
    Fraction operator++(int) {
        Fraction temp(*this);
        ++(*this);
        return temp;
    }

    // pre --f
    Fraction& operator--() {
        num -= den;
        simplify();
        return *this;
    }

    // post f--
    Fraction operator--(int) {
        Fraction temp(*this);
        --(*this);
        return temp;
    }

    operator float() {
        return float(num) / float(den);
    }
    friend ostream& operator<<(ostream& out, const Fraction& f) {
        out << f.num << "/" << f.den;
        return out;
    }
};


int main()
{
    cout << "=== Testing Constructors ===\n";
    Fraction f1;
    Fraction f2(3, 9);
    Fraction f3(f2);

    cout << "f1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl;
    cout << "f3 = " << f3 << endl;

    cout << "\n=== Testing Getters & Setters ===\n";
    f1.setNum(10);
    f1.setDen(20);
    cout << "f1 after set = " << f1 << endl;
    cout << "num: " << f1.getNum() << ", den: " << f1.getDen() << endl;

    cout << "\n=== Testing Simplification ===\n";
    Fraction f4(8, 20);
    cout << "f4 simplified = " << f4 << endl;

    cout << "\n=== Testing Arithmetic Operators ===\n";
    Fraction a(1, 2), b(1, 3);

    cout << "a = " << a << ", b = " << b << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a + 2 = " << (a + 2) << endl;
    cout << "3 + b = " << (3 + b) << endl;

    cout << "\n=== Testing Comparison Operators ===\n";
    Fraction x(1, 2), y(2, 4), z(3,4);

    cout << "x == y: " << (x == y) << endl;
    cout << "x != y: " << (x != y) << endl;
    cout << "x < z: "  << (x < z) << endl;
    cout << "z > x: "  << (z > x) << endl;

    cout << "\n=== Testing Increment & Decrement ===\n";
    Fraction k(1, 2);

    cout << "k = " << k << endl;
    cout << "++k = " << ++k << endl;
    cout << "k++ = " << k++ << endl;
    cout << "after k++ = k = " << k << endl;

    cout << "--k = " << --k << endl;
    cout << "k-- = " << k-- << endl;
    cout << "after k-- = k = " << k << endl;

    cout << "\n=== Testing Cast to float ===\n";
    Fraction f5(3, 4);
    cout << "float(f5) = " << float(f5) << endl;

    return 0;
}
