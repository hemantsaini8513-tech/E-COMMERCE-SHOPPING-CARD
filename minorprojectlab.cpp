#include<iostream>
#include<iomanip>         //manipulation
using namespace std;
class fooditem
   {
    int id;
    float price;
    string name;


    public:
    fooditem(){
        id = 0;
        name = "";
        price = 0;
    }
    fooditem(int id,string name,float price)
    {
        this->id = id;
        this->name = name;
         this->price = price;

    }

    void display() const
    {
        cout<<id<<"\t"<<name<<"\tRs :"<<price<<endl;

    }


    string getname()
    {
        return name;
    
    }



    float getprice()
    {
        return price;
    }

};


class order
{
    static int totalorders;


public:
    float calculatebill(float amount)
    {
        return amount;

    }



    float calculatebill(float amount,int discount)
    {
        
       return amount - (amount * discount / 100);
    }

    void placeorder(float total)
    {
        totalorders++;

        cout<<"\n============FINAL INVOICE=============";
        cout<<"total amount Rs/- "<<total<<endl;


        float finalamount;


        if(total >= 500)
        {
            finalamount = calculatebill(total,10);
            cout<<"10% discount applied.."<<endl;
        }
        else
        {
            finalamount = calculatebill(total,10);
            cout<<"no discount applied.."<<endl;
        }



    }


};

int order::total = 0;

int main()
{

    fooditem menu[5] = {
        fooditem(1,"Pizza",250),fooditem(2,"Burger",150),
        fooditem(3,"Pasta",200),fooditem(4,"Sandwich",100),fooditem(5,"Fries",80)};



    ORDER order;
    
    int choice, quantity;
    float totalamount = 0;
    
    COUT<<"==========WELCOME TO FOOD ORDERING SYSTEM==========="<<endl;
    

    COUT<<"==========MENU==========="<<endl;
    COUT<<"ID\tNAME\tPRICE"<<endl;
        





    return 0;
}