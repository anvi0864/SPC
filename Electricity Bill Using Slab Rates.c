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

 

Explanation:

First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int charge, fee=50;
long unit;
scanf("%ld ",&unit);
if(unit <= 100){
charge=5*unit;
}
else if(unit>100 && unit <= 200){
charge=7*(unit-100)+500;
}
else if(unit>200 && unit <= 300){
charge=10*(unit-200)+1200;
}
else{
charge=12*(unit-300)+2200;
}
printf("Energy Charge = Rs %d\n", charge);
charge=charge+fee;
printf("Total Bill = Rs %d", charge);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
