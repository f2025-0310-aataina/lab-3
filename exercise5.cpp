#include <iostream>
using namespace std;
int main(){
    float p1=12.95, p2=24.95 , p3=6.95, p4=14.95 , p5=3.95;
    float total=p1+p2+p3+p4+p5;
    float salestax= total*0.06;
    float subtotal= total+salestax;
    

    cout << "Item 1:" << p1 <<endl;
    cout << "Item 2:" << p2 <<endl;
    cout << "Item 3:" << p3 <<endl;
    cout << "Item 4:" << p4 <<endl;
    cout << "Item 5:" << p5 <<endl;
    cout << endl; 
    cout << "total="<< total << endl;
    cout << "sales tax=" << salestax <<endl;
    cout << "subtotal=" << subtotal <<endl;
    return 0;
    
}