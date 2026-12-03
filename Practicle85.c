/*An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 

Input Format:

A single non-negative integer U, the units consumed.

 

Output Format:

Print two lines:

Energy Charge = Rs <amount>

Total Bill = Rs <amount>

 

Constraints:

0 <= U <= 10^5

 

Sample Input:

250

 

Sample Output:
Energy Charge = Rs 1700
Total Bill = Rs 1750
*/

  #include <stdio.h>

int main() {
    int u, energyCharge, totalBill;

    scanf("%d", &u);

    if (u <= 100) {
        energyCharge = u * 5;
    }
    else if (u <= 200) {
        energyCharge = (100 * 5) + (u - 100) * 7;
    }
    else if (u <= 300) {
        energyCharge = (100 * 5) + (100 * 7) + (u - 200) * 10;
    }
    else {
        energyCharge = (100 * 5) + (100 * 7) + (100 * 10) + (u - 300) * 12;
    }

    totalBill = energyCharge + 50;

    printf("Energy Charge = Rs %d\n", energyCharge);
    printf("Total Bill = Rs %d\n", totalBill);

    return 0;
}




