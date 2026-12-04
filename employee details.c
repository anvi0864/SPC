/*Write a program that reads the Employee ID, basic salary, bonus, total working hours, and Gender from the user and displays the information in the specified format.



Input Format

The input consists of five values separated by spaces in the following order:

Employee_ID Basic_Salary Bonus Working_Hours Gender


Output Format

Display the details in the following format:

Employee ID: <Employee ID>
Total Salary: <Basic Salary + Bonus>
Working Hours: <Working Hours>
Gender: '<Gender>'


Sample Input Output:

Input:

1056 25000 5000 42 M
Output:

Employee ID: 1056
Total Salary: 30000
Working Hours: 42
Gender: 'M'
*/

int main()
{
    int Employee_ID,Basic_Salary,Bonus,Working_Hours;
    char Gender;
    scanf("%d %d %d %d %c",&Employee_ID,&Basic_Salary,&Bonus,&Working_Hours,&Gender);
    int TotalSalary;
    TotalSalary=Basic_Salary+Bonus;
    printf("Employee ID: %d\n",Employee_ID);
    printf("Total Salary: %d\n",TotalSalary);
    printf("Working Hours: %d\n",Working_Hours);
    printf("Gender: '%c'\n",Gender);
    return 0;
}
