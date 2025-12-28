#include <iostream>
#include <string>
using namespace std;

string oneToNineteen[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
string tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

string numberToWords(int n) {
    if (n == 0) return "Zero";
    string words = "";
    if (n >= 1000) {
        words += oneToNineteen[n / 1000] + " Thousand ";
        n %= 1000;
    }
    if (n >= 100) {
        words += oneToNineteen[n / 100] + " Hundred ";
        n %= 100;
    }
    if (n >= 20) {
        words += tens[n / 10] + " ";
        n %= 10;
    }
    if (n > 0) {
        words += oneToNineteen[n] + " ";
    }
    // Remove trailing space
    if (!words.empty() && words.back() == ' ') words.pop_back();
    return words;
}

int main() {
    string name;
    int roll;
    cout << "Student Name: ";
    getline(cin, name);
    cout << "Student Roll No: ";
    cin >> roll;

    cout << "Name = " << name << endl;
    cout << "Roll No = " << roll << endl;
    cout << "Roll-Number in words: " << numberToWords(roll) << endl;
    cout << "\n-------------------------------\n";
    return 0;
}
