#include<iostream>
#include"Medicine.h"
#include"Equipment.h"
#include"Store.h"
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

    cout<<"after update"<<endl;
    cout<<"update quantity"<<m1.getMedicinequantity()<<endl;
    cout<<"update price"<<m1.getMedicineprice()<<endl;

    int MedicineID=102;
    string MedicineName="crocin ";
    int Quantity=50;
    double Price=35;

    Medicine m2(MedicineID,MedicineName,Quantity,Price);
    cout<<m2.getMedicineID()<<endl;
    cout<<m2.getMedicineName()<<endl;
    cout<<m2.getMedicinequantity()<<endl;
    cout<<m2.getMedicineprice()<<endl;

    m2.setquantity(60);
    m2.setprice(45);

    cout<<"after update"<<endl;
    cout<<"update quantity"<<m2.getMedicinequantity()<<endl;
    cout<<"update price"<<m2.getMedicineprice()<<endl;

    Equipment e1(201, "surgical gloves" , 100, 5.5);

    cout<<e1.getEquipmentID()<<endl;
    cout<<e1.getEquipmentName()<<endl;
    cout<<e1.getEquipmentQuantity()<<endl;
    cout<<e1.getEquipmentPrice()<<endl;

    e1.setQuantity(150);
    e1.setPrice(6.5);

    cout << e1.getEquipmentQuantity() << endl;
    cout << e1.getEquipmentPrice() << endl;


    Store<Medicine> medicineStore;

    medicineStore.add(m1);
    medicineStore.add(m2);

    cout << "Store Details:" << endl;
    medicineStore.display();

    cout << "Search Medicine: " << medicineStore.search(101) << endl;

    medicineStore.remove(0);
    medicineStore.display();

    cout << "Maximum: " << findMax(10, 20) << endl;
    cout << "Minimum: " << findMin(10, 20) << endl;

    try
  {
    medicineStore.remove(10);
  }
  catch(out_of_range &e)
 {
    cout << "Error: " << e.what() << endl;
 }

     return 0;
}
































