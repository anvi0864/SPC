/*Write a program that reads the Roll Number, marks of two subjects, Percentage, and Grade from the user and Display the information in the specified format.



Input Format

The input consists of five values separated by spaces in the following order:

Roll_no Marks_of_Subject1 Marks_of_Subject2 Percentage Grade


Output Format

Display the details in the following format:

Roll No: <Roll Number>
Total Marks: <Total Marks>
Percentage: <Percentage>
Grade: '<Grade>'
*/
int main()
{
    int rollno,ms1,ms2,tm;
    char g;
    float per;
    scanf("%d %d %d %f %c",&rollno,&ms1,&ms2,&per,&g);
    tm=ms1+ms2;
    printf("Roll No: %d\n",rollno);
    printf("Total Marks: %d\n",tm);
    printf("Percentage: %.2f\n",per);
    printf("Grade: '%c'\n",g);
    return 0;
}
