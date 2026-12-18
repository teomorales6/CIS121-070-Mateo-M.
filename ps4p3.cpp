#include <iostream>
using namespace std;

int main()
{
    int books;
    double costPerBook, orderTotal, shipping;

    cout << "Enter number of books: ";
    cin >> books;

    cout << "Enter cost per book: ";
    cin >> costPerBook;

    orderTotal = books * costPerBook;

    if (orderTotal > 50.00)
        shipping = 0;
    else
        shipping = 25.00;

    cout << "Order Total: $" << orderTotal << endl;
    cout << "Shipping Charge: $" << shipping << endl;

    return 0;
}