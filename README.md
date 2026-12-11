# Grocery Billing System (C++)

A simple **console-based Grocery Billing System** built using C++. It helps a shopkeeper prepare a customer bill by selecting grocery products, entering quantities, calculating the subtotal and GST, and printing a final invoice in the console.

## Features
- Displays grocery products with prices per kilogram.
- Accepts customer name, phone number, and address.
- Adds multiple products to one bill.
- Calculates item amounts using quantity × price.
- Shows a running bill after each product.
- Calculates GST from the percentage entered by the user.
- Generates an invoice number and displays the current date and time.
- Validates GST rate, product selection, and quantity.

## Technologies
- C++
- Standard libraries: `iostream`, `iomanip`, `string`, `vector`, `ctime`, `limits`

## Project Structure
```text
grocery-billing-system/
├── main.cpp
├── sample_output.txt
├── README.md
└── .gitignore
```

## Requirements
- GCC / MinGW C++ compiler
- VS Code or another C++ IDE (optional)

## Compile and Run

**Windows (MinGW):**
```bash
g++ main.cpp -std=c++17 -o grocery_billing
grocery_billing.exe
```

**Linux / macOS:**
```bash
g++ main.cpp -std=c++17 -o grocery_billing
./grocery_billing
```

## How to Use
1. Enter the GST rate.
2. Enter customer name, phone number, and address.
3. Select a grocery item by its number.
4. Enter the quantity in kilograms.
5. Enter `y` to add another item or `n` to finish.
6. The final invoice appears in the terminal.

## Product List

| Product | Price |
|---|---:|
| Sugar | ₹70/kg |
| Rice (HMT) | ₹54/kg |
| Rice (Basmati) | ₹98/kg |
| Pulse (Rahar) | ₹175/kg |
| Pulse (Moong) | ₹120/kg |
| Sattu | ₹95/kg |

## Sample Output
See [`sample_output.txt`](sample_output.txt).

## C++ Concepts Used
Structures, arrays, vectors, functions, loops, conditional statements, input/output, calculations, date/time handling, and input validation.

## Notes
- Product names and prices are defined in the `products` array in `main.cpp`.
- The GST rate is entered when the program starts.
- This is a console-based academic project. It does **not** process real UPI, card, or online payments.
- Update the shop name, address, and phone number in `main.cpp` if required.

## Developed By
- **Sanskar Thakur**
- **Piyush Kumar**

B.Tech, Computer Science & Information Technology  
Sagar Institute of Research & Technology, Bhopal
