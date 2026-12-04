/*
Write a program that reads the Product ID, price, quantity, and discount percentage from the user, calculates the final bill amount after applying the discount, and displays the Product ID and Final Amount in the specified format.

Input Format

The input consists of four values separated by spaces in the following order:

Product_ID Price Quantity Discount_Percentage
Output Format

Display the details in the following format:

Product ID: <Product ID>
Final Amount: <Final Amount>
Sample Input Output:

Input:

1025 500 4 10
Output:

Product ID: 1025
Final Amount: 1800
Explanation :

Total Price = Price × Quantity = 500 × 4 = 2000 
Discount Amount = 10% of 2000 = 200 
Final Amount = 2000 - 2*/
int main()
{
    int pid,p,d,Tp,q,da,fa;
    scanf("%d %d %d %d",&pid,&p,&q,&da);
    Tp=p*q;
    da=da*Tp/100;
    fa=Tp-da;
    printf("Product ID: %d\n",pid);
    printf("Final Amount: %d\n",fa);
    return 0;
}
