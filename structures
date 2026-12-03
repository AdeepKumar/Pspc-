#include <stdio.h>

struct student {
    int rollno;
    char name[30];
    int sub[6];
    float avg;
} s[5];

int max(struct student s[], int n) {
    int max = 0, i;
    for (i = 1; i < n; i++) {
        if (s[max].avg < s[i].avg) {
            max = i;
        }
    }
    return max;
}

int main() {
    int i, j, sum = 0, x;
    
    printf("Enter 5 students' details in order of rollno, name, and 6 subject marks:\n");
    
    for (i = 0; i < 5; i++) {
        scanf("%d %s", &s[i].rollno, s[i].name);
        for (j = 0; j < 6; j++) {
            scanf("%d", &s[i].sub[j]);
        }
    }
    
    for (i = 0; i < 5; i++) {
        sum = 0;
        for (j = 0; j < 6; j++) {
            sum = sum + s[i].sub[j];
        }
        s[i].avg = (float)sum / 6;
    }
    
    x = max(s, 5);
    
    printf("The highest avg student details are:\n");
    printf("%d %s %.2f\n", s[x].rollno, s[x].name, s[x].avg);
    
    return 0;
}
