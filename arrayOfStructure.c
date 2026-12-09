#include<stdio.h>
struct Student{
    int roll;
    char name[20];
    int m1,m2,m3;
}s[10];
void main(){
    int n;
    printf("Enter No. of students: ");
    scanf("%d",&n);
    printf("enter details of students \n \t roll , name, marks in 3 subjects: ");
    for(int i=0;i<n;i++){
        scanf("%d %s %d %d %d",&s[i].roll,s[i].name,&s[i].m1,&s[i].m2,&s[i].m3);
    }        
    int total[n];
    for(int i=0;i<n;i++){
        total[i] = s[i].m1+s[i].m2+s[i].m3;
    }
    // sorting on the basis of total marks
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(total[j]< total[j+1]){
                int temp = total[j];
                total[j] = total[j+1];
                total[j+1] = temp;
                struct Student tempS = s[j];
                s[j] = s[j+1];
                s[j+1] = tempS;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("Rank is %d\n Name is %s \n roll No, %d \n total marks %d \n",i+1,s[i].name,s[i].roll,total[i]);
    }
}