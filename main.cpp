#include<iostream>
#include"Medicine.h"
using namespace std;

int main(){
    int medicineID=101;
    string medicineName="paracetamol";
    int quantity=20;
    double price=10.5;

    Medicine m1(medicineID,medicineName,quantity,price);
    cout<<m1.getMedicineID()<<endl;
    cout<<m1.getMedicineName()<<endl;
    cout<<m1.getMedicinequantity()<<endl;
    cout<<m1.getMedicineprice()<<endl;

    m1.setquantity(30);
    m1.setprice(15);
    
     return 0;
}





























