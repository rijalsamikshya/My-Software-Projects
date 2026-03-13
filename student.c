#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int n = 0, choice, i, searchId, found;

    do {
        printf("\n1 Add Student\n2 View Students\n3 Search Student\n4 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Enter ID: ");
            scanf("%d", &s[n].id);
            printf("Enter Name: ");
            scanf("%s", s[n].name);
            printf("Enter Marks: ");
            scanf("%f", &s[n].marks);
            n++;
        }

        else if(choice == 2) {
            for(i = 0; i < n; i++) {
                printf("ID:%d Name:%s Marks:%.2f\n",
                       s[i].id, s[i].name, s[i].marks);
            }
        }

        else if(choice == 3) {
            found = 0;
            printf("Enter ID to search: ");
            scanf("%d", &searchId);
            for(i = 0; i < n; i++) {
                if(s[i].id == searchId) {
                    printf("Found Name:%s Marks:%.2f\n",
                           s[i].name, s[i].marks);
                    found = 1;
                }
            }
            if(!found)
                printf("Not found\n");
        }

    } while(choice != 4);

    return 0;
}