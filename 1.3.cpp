#include <iostream>
#include <string>
using namespace std;

class Product
{
public:
    int productId;
    string productName;
    float price;
    int monthlySales[12];

    void getData()
    {
        cout << "Enter product Id : ";
        cin >> productId;
        cout << "Enter product name : ";
        cin >> productName;
        cout << "Enter the price of the product : ";
        cin >> price;
        cout << "Enter sales for 12 months : \n";
        for (int i = 0; i < 12; i++)
        {
            cout << "Month " << i + 1 << " : ";
            cin >> monthlySales[i];
        }
    }

    int totalQty()
    {
        int total = 0;
        for (int i = 0; i < 12; i++)
        {
            total += monthlySales[i];
        }
        return total;
    }

    float totalBill()
    {
        return totalQty() * price;
    }

    void display()
    {
        cout << "\nProduct Id : " << productId;
        cout << "\nProduct Name : " << productName;
        cout << "\nPrice of product : " << price;
        cout << "\nTotal Qty : " << totalQty();
        cout << "\nTotal Bill : " << totalBill() << endl;
    }
};

int main()
{
    Product product;
    product.getData();
    product.display();
    return 0;
}
