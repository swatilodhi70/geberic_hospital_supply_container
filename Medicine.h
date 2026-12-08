#include<iostream>
#include<string>
using namespace std;
class Medicine{
    private:
    int medicineID;
    string medicineName;
    int quantity;
    double price;

    public:
    Medicine(int id, string name, int qty, double cost)
    {
        medicineID = id;
        medicineName = name;
        quantity = qty;
        price = cost;
    }
     int getMedicineID()
    {
        return medicineID;
    }

    string getMedicineName()
    {
        return ;
    }
    int  getMedicinequantity()
    {
        return quantity;
    }

    double getMedicineprice()
    {
        return price;
    }
    void setquantity(int quantity)
    {
        if(quantity>=0)
        {
            this->quantity = quantity;
        }
        else{
            cout<<"invalid quantity !"<<endl;
        }
    }
     void setprice(double price)
    {
        if(price>=0)
        {
            this->price = price;
        }
        else{
            cout<<"invalid price !"<<endl;
        }
    }
};