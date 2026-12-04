/*Write a program that reads the Distance Travelled, Fuel Consumed, and Fuel Price per Litre from the user, calculates the total fuel cost, and displays the Distance Travelled and Total Fuel Cost in the specified format.

Input Format

The input consists of three values separated by spaces in the following order:

Distance_Travelled Fuel_Consumed Fuel_Price_Per_Litre
Output Format

Display the details in the following format:

Distance Travelled: <Distance Travelled>
Total Fuel Cost: <Total Fuel Cost>
Sample Input Output:

Input:

250 20 100
Output:

Distance Travelled: 250
Total Fuel Cost: 2000
*/

#include <stdio.h>
int main()
{
    int Distance_Travelled,Fuel_Consumed,Fuel_Price_Per_Litre;
    scanf("%d %d %d",&Distance_Travelled,&Fuel_Consumed,&Fuel_Price_Per_Litre);
    int Total_Fuel_Cost;
    Total_Fuel_Cost=Fuel_Consumed*Fuel_Price_Per_Litre;
    printf("Distance Travelled: %d\n",Distance_Travelled);
    printf("Total Fuel Cost: %d\n",Total_Fuel_Cost);
    return 0;
}
