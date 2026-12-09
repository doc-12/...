[7:34 am, 09/12/2026] Omiii...🥰: #include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student s[10];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i+1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Database ---\n");

    for(i = 0; i < n; i++)
    {
        printf("\nRoll Number: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    return 0;
}
[7:40 am, 09/12/2026] Omiii...🥰: #include <stdio.h>
#define MAX 5

int stack[MAX], top = -1;

void push() {
    int id;

    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot add more parcels\n");
        return;
    }

    printf("Enter parcel ID: ");
    scanf("%d", &id);

    stack[++top] = id;

    printf("Parcel %d pushed\n", id);
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow! No parcels to remove\n");
        return;
    }

    printf("Parcel %d popped\n", stack[top--]);
}

void display() {
    int i;

    if (top == -1) {
        printf("No parcels in stack\n");
        return;
    }

    printf("Parcels (top to bottom): ");

    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);

    printf("\n");
}

int main() {
    int ch;

    do {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice\n");
        }

    } while (ch != 4);

    return 0;
}