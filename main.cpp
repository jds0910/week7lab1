#include <iostream>
#include <string>
using namespace std;

//problem 1
// int main() {
//     const int size = 5;
//     double sum = 0.0;
//     int customer = -1;
//     int quantity;
//     string names[size] = {"1.Apple", "2.Banana", "3.Orange", "4.Mango", "5.Kango"};
//     string prices[size] = {"2.5", "2", "4", "5", "1"};
//
//     cout << "Available items:\n";
//     for (int i = 0; i < size; ++i) {
//         cout << names[i] << " - Price: $" << prices[i] << "/kg" << endl;
//     }
//
//     while (true) {
//         cout << "\nPlease enter the item number you want to purchase (0 to finish): ";
//         cin >> customer;
//
//         if (customer == 0) {
//             break;
//         }
//
//         if (customer < 1 || customer > size) {
//             cout << "Invalid item number. Please try again.\n";
//             continue;
//         }
//
//         cout << "How many do you want to purchase? ";
//         cin >> quantity;
//
//         if (quantity < 0) {
//             cout << "Quantity can not be negative. Please try again.\n";
//             continue;
//         }
//
//         double price = stod(prices[customer - 1]);
//         sum += quantity * price;
//         cout << "Added " << quantity << " x " << names[customer - 1] << " to your order.\n";
//     }
//
//     cout << "\nTotal sum: $" << sum << endl;
//
//     return 0;
// }

//Banking system
// int main() {
//     double n = 500.0;
//     double k = 0;
//     char operation;
//     cout << "Your current balance is: $" << n << "\n" << "Enter operation code: \n 'd' - deposit\n 'w' - withdraw\n 'c' - check balance \n";
//
//     while (operation != '0') {
//         cin >> operation;
//           switch (operation) {
//         case 'd':
//             cout << "How much money do you want to deposit into your account: $";
//             cin >> k;
//             n += k;
//             break;
//         case 'w':
//             cout << "How much do you want to withdraw from you account: $";
//             cin >> k;
//             if (n>=k) {
//                 n = n - k;
//             }
//             else {
//                 cout << "You don't have that much money in your balance\n";
//             }
//             break;
//         case 'c':
//                 cout << "your balance is $" << n << "\n";
//             break;
//           }
//     }
// }

 //parking fee calculator
// int main() {
//     int hours = -1, price=0;
//     cout << "Hello world! What a beautiful day...\n Please enter the number of hours parked: $" ;
//     while (hours !=0) {
//         cin >> hours;
//         if (hours <= 2) {
//             cout <<"The total price is: $" << price << endl;
//         }
//         else if (hours > 2 && hours < 6) {
//             price = hours * 2;
//             cout <<"The total price is: $" << price << endl;
//         }
//         else if (hours >= 6) {
//             price = hours * 5;
//             cout <<"The total price is: $" << price << endl;
//         }
//         else {
//             break;
//         }
//     }
//
//
//
// }