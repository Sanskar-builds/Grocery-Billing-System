#include <ctime>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

struct Product { string name; double pricePerKg; };
struct BillLine { string name; double quantityKg; double pricePerKg; double amount; };

void menu(const Product products[], int count) {
 cout << "\nITEM LIST\t\t\tPRICE\n";
 for (int i = 0; i < count; ++i)
 cout << (i + 1) << ". " << left << setw(25) << products[i].name
 << "Rs. " << products[i].pricePerKg << "/kg\n";
}

void showRunningBill(const vector<BillLine> &bill, double gstRate) {
 double subtotal = 0;
 cout << "\nCURRENT BILL\n";
 cout << left << setw(22) << "ITEM" << right << setw(10) << "QTY (kg)"
 << setw(15) << "AMOUNT (Rs.)\n";
 cout << string(47, '-') << '\n' << fixed << setprecision(2);
 for (size_t i = 0; i < bill.size(); ++i) {
 cout << left << setw(22) << bill[i].name << right << setw(10)
 << bill[i].quantityKg << setw(15) << bill[i].amount << '\n';
 subtotal += bill[i].amount;
 }
 double gstAmount = subtotal * gstRate / 100.0;
 cout << string(47, '-') << '\n';
 cout << right << setw(32) << "Subtotal: Rs. " << subtotal << '\n';
 cout << right << setw(32) << "GST (" << gstRate << "%): Rs. " << gstAmount << '\n';
 cout << right << setw(32) << "TOTAL SO FAR: Rs. " << subtotal + gstAmount << '\n';
}

int main() {
 const Product products[] = {
 {"SUGAR", 70}, {"RICE (HMT)", 54}, {"RICE (BASMATI)", 98},
 {"PULSE (RAHAR)", 175}, {"PULSE (MOONG)", 120}, {"SATTU", 95}
 };
 const int productCount = sizeof(products) / sizeof(products[0]);
 const string shopName = "Grocy Shop";
 const string shopAddress = "New market Bhopal(mp)";
 const string shopPhone = "90XXXXX125";
 string customerName, customerPhone, customerAddress;
 double gstRate;

 cout << "Enter GST rate (percent): ";
 if (!(cin >> gstRate) || gstRate < 0 || gstRate > 100) {
 cerr << "Enter a valid GST rate from 0 to 100.\n";
 return 1;
 }
 cin.ignore(numeric_limits<streamsize>::max(), '\n');

 cout << "\nEnter customer name: "; getline(cin, customerName);
 cout << "Enter customer phone: "; getline(cin, customerPhone);
 cout << "Enter customer address: "; getline(cin, customerAddress);

 vector<BillLine> bill;
 char addMore = 'y';
 while (addMore == 'y' || addMore == 'Y') {
 menu(products, productCount);
 int choice;
 cout << "\nSelect an item (1-" << productCount << "): ";
 if (!(cin >> choice)) { cerr << "Invalid item number.\n"; return 1; }
 if (choice < 1 || choice > productCount) {
 cout << "Please select a valid item number.\n";
 continue;
 }
 double quantity;
 cout << "Enter quantity in kg: ";
 if (!(cin >> quantity) || quantity <= 0) {
 cerr << "Quantity must be greater than zero.\n";
 return 1;
 }
 const Product &product = products[choice - 1];
 bill.push_back({product.name, quantity, product.pricePerKg,
 quantity * product.pricePerKg});
 showRunningBill(bill, gstRate);
 cout << "Add another item? (y/n): ";
 cin >> addMore;
 if (addMore != 'y' && addMore != 'Y' && addMore != 'n' && addMore != 'N') {
 cout << "Please enter y or n.\n";
 addMore = 'y';
 }
 }

 if (bill.empty()) { cout << "No items were added.\n"; return 0; }
 time_t now = time(0);
 tm *localTime = localtime(&now);
 char dateTime[32];
 strftime(dateTime, sizeof(dateTime), "%d-%m-%Y %H:%M:%S", localTime);
 long long invoiceNumber = static_cast<long long>(now);

 cout << "\n\n" << string(64, '=') << '\n';
 cout << "\t\t" << (shopName.empty() ? "GROCERY SHOP" : shopName) << '\n';
 if (!shopAddress.empty()) cout << "Address: " << shopAddress << '\n';
 if (!shopPhone.empty()) cout << "Phone: " << shopPhone << '\n';
 cout << string(64, '=') << '\n' << " CUSTOMER BILL\n";
 cout << "Invoice No: " << invoiceNumber << "\tDate: " << dateTime << '\n';
 cout << "Customer: " << (customerName.empty() ? "Walk-in Customer" : customerName) << '\n';
 if (!customerPhone.empty()) cout << "Customer Phone: " << customerPhone << '\n';
 if (!customerAddress.empty()) cout << "Customer Address: " << customerAddress << '\n';
 cout << string(64, '-') << '\n';
 cout << left << setw(22) << "ITEM" << right << setw(10) << "QTY (kg)"
 << setw(13) << "RATE" << setw(14) << "AMOUNT\n";
 cout << string(59, '-') << '\n' << fixed << setprecision(2);
 double subtotal = 0;
 for (size_t i = 0; i < bill.size(); ++i) {
 cout << left << setw(22) << bill[i].name << right << setw(10)
 << bill[i].quantityKg << setw(13) << bill[i].pricePerKg
 << setw(14) << bill[i].amount << '\n';
 subtotal += bill[i].amount;
 }
 double gstAmount = subtotal * gstRate / 100.0;
 double grandTotal = subtotal + gstAmount;
 cout << string(59, '-') << '\n';
 cout << right << setw(45) << "Subtotal: Rs. " << subtotal << '\n';
 cout << right << setw(45) << "GST (" << gstRate << "%): Rs. " << gstAmount << '\n';
 cout << right << setw(45) << "Grand Total: Rs. " << grandTotal << '\n';
 cout << "\n Thank you for shopping with us!\n";
 cout << string(64, '=') << '\n';
 return 0;
}
