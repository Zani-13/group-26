#include <iostream>
using namespace std;

int main()
{
    int Units;
    float Price1;
    float Total;

    cout << "Please enter the number of units consumed this month:\n";
    cin >> Units;

    if (Units <= 200)
    {
        Price1 = 7.5;
    }
    else if (Units > 200 && Units <= 700)
    {
        Price1 = 21;
    }
    else
    {
        Price1 = 45;
    }

    Total = Price1 * Units;

    // cout << "Price per Unit: " << Price1 <<" RS" << endl;
    // cout << "Units Consumed: " << Units <<" RS" <<  endl;
    // cout << "Total Bill: " << Total <<" RS" <<  endl;
    
    
    cout << "------------------------------------------------------------\n";
    cout << "                    ELECTRICITY BILL\n";
    cout << "                  Government of Pakistan\n";
    cout << "------------------------------------------------------------\n";
    cout << "Company Name : FESCO (Faisalabad Electric Supply Company)\n";
    cout << "Customer Name: Ahmed Suhab\n";
    cout << "Address      : Boys_Hostal,UET Faisalabad\n";
    cout << "------------------------------------------------------------\n";
    cout << "Reference No : 04-2006\n";
    cout << "Customer ID  : 224\n";
    cout << "Meter No     : FESCO-224\n";
    cout << "------------------------------------------------------------\n";
    cout << "Billing Month: Dec 2025\n";
    cout << "Issue Date   : 16-12-2025\n";
    cout << "Due Date     : 20-12-2025\n";
    cout << "------------------------------------------------------------\n";
    cout << "Previous Reading : 125 Units\n";
    cout << "Current Reading  : "<<Units<<" Units  \n";
    cout << "Units Consumed   : "<<Units<<" Units  \n";
    cout << "------------------------------------------------------------\n";
    cout << "Electricity Charges      : Rs. " <<Total<<"\n";
    cout << "Fuel Price Adjustment    : Rs.   00.00\n";
    cout << "GST                      : Rs.   00.00\n";
    cout << "TV Fee                   : Rs.    00.00\n";
    cout << "------------------------------------------------------------\n";
    cout << "Total Amount Payable     : Rs." <<Total<<"\n";
    cout << "------------------------------------------------------------\n";
    cout << "Amount After Due Date    : Rs. " <<Total+200<<"\n";
    cout << "------------------------------------------------------------\n";
    cout << "Please pay your bill at any bank or online before due date.\n";
    cout << "Late payment will include surcharge.\n";
    cout << "------------------------------------------------------------\n";
    cout << "              THIS IS A COMPUTER GENERATED BILL\n";
    cout << "------------------------------------------------------------\n";

  

    return 0;
}