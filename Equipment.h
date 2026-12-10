#include<iostream>
#include<string>
using namespace std;
class Equipment{
    private:

    int EquipmentID;
    string EquipmentName;
    int Quantity;
    double Price;


    public:
    Equipment(int id, string name, int qty, double cost){
        EquipmentID = id;
        EquipmentName = name;
        Quantity = qty;
        Price =   cost;    
    }
    int getEquipmentID()
    {
        return EquipmentID;
    }
    int getID()
   {
    return EquipmentID;
    
   }


    string getEquipmentName()
    {
        return EquipmentName;
    }
    int  getEquipmentQuantity()
    {
        return Quantity;
    }

    double getEquipmentPrice()
    {
        return Price;
    }
    void setQuantity(int Quantity)
    {
        if(Quantity>=0)
        {
            this->Quantity = Quantity;
        }
        else{
            cout<<"invalid Quantity !"<<endl;
        }
    }
     void setPrice(double Price)
    {
        if(Price>=0)
        {
            this->Price = Price;
        }
        else{
            cout<<"invalid price !"<<endl;
        }
    }

};