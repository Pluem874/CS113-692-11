#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
 float sum_credit = (preCredit + credit) * requiredGrade;
 float GradeShouldBe = (sum_credit - (preGrade * preCredit)) / credit;
 printf("The GPA this semester should be %.2f",GradeShouldBe);


  
  return 0;
}