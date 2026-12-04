/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 9*/
#include <stdio.h>


struct Student {
    int id;
    char name[50];
    float marks[3];
    float total;
};

int main() {
    int n, i, j;
    int topIndex = 0; 

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        
        printf("Student ID: ");
        scanf("%d", &s[i].id);
        
        printf("Student Name: ");
        scanf(" %[^\n]", s[i].name); 

        s[i].total = 0; 
        for (j = 0; j < 3; j++) {
            printf("Marks for Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j]; 
        }

    
        if (s[i].total > s[topIndex].total) {
            topIndex = i;
        }
    }

    printf("\n========================================================================\n");
    printf("%-10s %-20s %-10s %-10s %-10s %-10s\n", "ID", "Name", "Sub 1", "Sub 2", "Sub 3", "Total");
    printf("========================================================================\n");

    for (i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n", 
               s[i].id, 
               s[i].name, 
               s[i].marks[0], 
               s[i].marks[1], 
               s[i].marks[2], 
               s[i].total);
    }
    printf("========================================================================\n");

 
    printf("\n*** TOP PERFORMING STUDENT ***\n");
    printf("Student ID   : %d\n", s[topIndex].id);
    printf("Student Name : %s\n", s[topIndex].name);
    printf("Subject 1    : %.2f\n", s[topIndex].marks[0]);
    printf("Subject 2    : %.2f\n", s[topIndex].marks[1]);
    printf("Subject 3    : %.2f\n", s[topIndex].marks[2]);
    printf("Total Marks  : %.2f\n", s[topIndex].total);

    return 0;
}