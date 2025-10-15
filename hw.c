#include<stdio.h>
#include<string.h>
struct Details{
    char name[20];
    char clgname[20];
    int rollno;
    int marks[5];
    int total;
    float percentage;
    char grade;
    int totalmarks;

};
int main(){
    int n;
    printf("Enter Number of Students: ");
    scanf("%d",&n);

    struct Details s1[n];

    for(int i=0;i<n;i++){
    printf("Enter Student %d Details:\n",i+1);
    printf("Enter Name: ");
    scanf("%s",&s1[i].name);
    printf("Enter Clg Name: ");
    scanf("%s",&s1[i].clgname);
    printf("Enter Roll No: ");
    scanf("%d",&s1[i].rollno);
    printf("Enter Total Out Of Marks: ");
    scanf("%d",&s1[i].totalmarks);
    printf("Enter Marks of 5 Subjects: ");
    for(int j=0;j<5;j++){
        scanf("%d",&s1[i].marks[j]);
    }
    s1[i].total = s1[i].marks[0] + s1[i].marks[1] + s1[i].marks[2] + s1[i].marks[3] + s1[i].marks[4];
    s1[i].percentage = (s1[i].total * 100.0f) / s1[i].totalmarks;
    if(s1[i].percentage >= 90) {
        s1[i].grade = 'A';
    } else if (s1[i].percentage >= 70) {
        s1[i].grade = 'B';
    } else if (s1[i].percentage >= 50) {
        s1[i].grade = 'C';
    } else {
        s1[i].grade = 'F';
    }
    printf("====================================================================\n");
    }
    

    printf("===================   Student Details   ==============================");
    for(int i=0;i<n;i++){
    printf("\nStudent %d Details :\n",i+1);
    printf("Name : %s\n",s1[i].name);
    printf("Clg Name : %s\n",s1[i].clgname);
    printf("Roll No : %d\n",s1[i].rollno);
    printf("Total Marks : %d / %d",s1[i].total,s1[i].totalmarks);
    printf("\nPercentage : %f\n",s1[i].percentage);
    printf("Grade : %c\n",s1[i].grade);
    if(s1[i].grade == 'F'){
        printf("Result : Fail\n");
    } else {
        printf("Result : Pass\n");
    }

    printf("====================================================================\n");

    }

    return 0;
}