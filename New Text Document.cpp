#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Class mô tả một món đồ uống
class Drink {
public:
    string name;
    double price;
    string category; // "Bia Hơi" hoặc "Cocktail"

    Drink(string n, double p, string c) : name(n), price(p), category(c) {}
};

// Class mô tả Hóa đơn của một bàn
class Order {
private:
    vector<Drink> items;
public:
    int tableNumber;
    double totalAmount;

    Order(int table) : tableNumber(table), totalAmount(0) {}

    // Operator Overloading: Dùng dấu += để thêm món vào hóa đơn
    Order& operator+=(const Drink& d) {
        items.push_back(d);
        totalAmount += d.price;
        return *this;
    }

    void printReceipt() {
        cout << "--- HOA DON BAN " << tableNumber << " ---" << endl;
        for (const auto& item : items) {
            cout << "- " << item.name << " (" << item.category << "): " << item.price << " VND\n";
        }
        cout << "=> TONG TIEN: " << totalAmount << " VND" << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    // Khởi tạo menu cơ bản
    Drink biaHoi("Bia Hoi Ha Noi", 15000, "Bia Hoi");
    Drink cocktail("Margarita", 120000, "Cocktail");
    Drink cocktail2("Tequila Sunrise", 130000, "Cocktail");

    // Khách vào bàn số 1
    Order banSo1(1);
    
    // Thêm món bằng toán tử += (rất gọn gàng nhờ Overloading)
    banSo1 += biaHoi;
    banSo1 += biaHoi;
    banSo1 += cocktail;

    // In hóa đơn (Ở bản C#, phần in này sẽ được đẩy lên UI)
    banSo1.printReceipt();

    return 0;
}