#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int productId;
    string productName;
    double price;

public:
    Product(int id, string name, double p) {
        productId = id;
        productName = name;
        price = p;
    }

    double calculatePrice() {
        return price;
    }

    double calculatePrice(double discount) {
        return price - (price * discount / 100);
    }

    double calculatePrice(double discount, double deliveryCharge) {
        return price - (price * discount / 100) + deliveryCharge;
    }

    void display() {
        cout << "\nProduct ID: " << productId;
        cout << "\nProduct Name: " << productName;
        cout << "\nOriginal Price: " << price;
        cout << "\nPrice without discount: " << calculatePrice();
        cout << "\nPrice after 10% discount: "
             << calculatePrice(10);
        cout << "\nFinal price with 10% discount + delivery charge: "
             << calculatePrice(10, 50);
        cout << "\n";
    }
};

int main() {
    int n;

    cout << "Enter number of products: ";
    cin >> n;

    Product** products = new Product*[n];
    for (int i = 0; i < n; i++) {
        int id;
        string name;
        double price;

        cout << "\nEnter details for Product " << i + 1 << ":\n";

        cout << "Product ID: ";
        cin >> id;

        cout << "Product Name: ";
        cin >> name;

        cout << "Price: ";
        cin >> price;

        products[i] = new Product(id, name, price);
    }

    for (int i = 0; i < n; i++) {
        products[i]->display();
    }
    for (int i = 0; i < n; i++) {
        delete products[i];
    }

    delete[] products;

    return 0;
}