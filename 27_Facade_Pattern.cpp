#include <iostream>
using namespace std;

class Inventory
{
public:
    bool checkProduct()
    {
        cout << "Checking product..." << endl;
        return true;
    }

    void update()
    {
        cout << "Inventory updated" << endl;
    }
};

class Payment
{
public:
    void process()
    {
        cout << "Payment processed" << endl;
    }
};

class Invoice
{
public:
    void create()
    {
        cout << "Invoice created" << endl;
    }
};

class Email
{
public:
    void send()
    {
        cout << "Confirmation email sent" << endl;
    }
};

// Facade
class OrderFacade
{

private:
    Inventory inventory;
    Payment payment;
    Invoice invoice;
    Email email;

public:
    void placeOrder()
    {

        if (!inventory.checkProduct())
        {
            cout << "Product unavailable" << endl;
            return;
        }

        payment.process();
        invoice.create();
        inventory.update();
        email.send();

        cout << "Order completed!" << endl;
    }
};

int main()
{

    OrderFacade order;

    order.placeOrder();

    return 0;
}