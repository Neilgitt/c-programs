#include <stdio.h>

struct complex
{
    float real;
    float imag;
};

struct complex READ()
{
    struct complex c;

    printf("Enter real part: ");
    scanf("%f", &c.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c.imag);

    return c;
}

void WRITE(struct complex c)
{
    printf("%.2f + %.2fi\n", c.real, c.imag);
}

struct complex ADD(struct complex c1, struct complex c2)
{
    struct complex result;

    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;

    return result;
}

struct complex SUB(struct complex c1, struct complex c2)
{
    struct complex result;

    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;

    return result;
}

int main()
{
    struct complex c1, c2, sum, diff;

    printf("Enter first complex number:\n");
    c1 = READ();

    printf("\nEnter second complex number:\n");
    c2 = READ();

    sum = ADD(c1, c2);
    diff = SUB(c1, c2);

    printf("\nFirst complex number: ");
    WRITE(c1);

    printf("Second complex number: ");
    WRITE(c2);

    printf("\nAddition: ");
    WRITE(sum);

    printf("Subtraction: ");
    WRITE(diff);

    return 0;
}

#include <stdio.h>

int main()
{
    int i;
    char name[5][50];
    float basic[5], da, gross;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter name of employee %d: ", i + 1);
        scanf("%s", name[i]);

        printf("Enter basic pay: ");
        scanf("%f", &basic[i]);
    }

    printf("\n----- EMPLOYEE GROSS SALARY -----\n");

    for (i = 0; i < 5; i++)
    {
        da = basic[i] * 52 / 100;
        gross = basic[i] + da;

        printf("\nEmployee Name: %s", name[i]);
        printf("\nGross Salary: %.2f\n", gross);
    }

    return 0;
}

#include <stdio.h>

struct Book
{
    int book_id;
    char title[50];
    char author[50];
    float price;
};

void DISPLAY(struct Book b)
{
    printf("\n----- BOOK DETAILS -----\n");
    printf("Book ID: %d\n", b.book_id);
    printf("Book Title: %s\n", b.title);
    printf("Author Name: %s\n", b.author);
    printf("Book Price: %.2f\n", b.price);
}

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.book_id);

    printf("Enter Book Title: ");
    scanf("%s", b.title);

    printf("Enter Author Name: ");
    scanf("%s", b.author);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);

    DISPLAY(b);

    return 0;
}

#include <stdio.h>

union Address
{
    char name[50];
    char home_address[100];
    char hostel_address[100];
    char city[30];
    char state[30];
    char zip[10];
};

int main()
{
    union Address a;

    printf("Enter your name: ");
    scanf("%s", a.name);
    printf("Name: %s\n", a.name);

    printf("\nEnter your hostel address: ");
    scanf("%s", a.hostel_address);
    printf("Hostel Address: %s\n", a.hostel_address);

    printf("\nEnter your city: ");
    scanf("%s", a.city);
    printf("City: %s\n", a.city);

    printf("\nEnter your state: ");
    scanf("%s", a.state);
    printf("State: %s\n", a.state);

    printf("\nEnter your ZIP code: ");
    scanf("%s", a.zip);
    printf("ZIP Code: %s\n", a.zip);

    return 0;
}

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 20.5;
    char c = 'A';

    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;

    printf("Integer Variable:\n");
    printf("Value of a = %d\n", a);
    printf("Address stored in p1 = %p\n", (void *)p1);
    printf("Value pointed by p1 = %d\n", *p1);

    printf("\nFloat Variable:\n");
    printf("Value of b = %.2f\n", b);
    printf("Address stored in p2 = %p\n", (void *)p2);
    printf("Value pointed by p2 = %.2f\n", *p2);

    printf("\nCharacter Variable:\n");
    printf("Value of c = %c\n", c);
    printf("Address stored in p3 = %p\n", (void *)p3);
    printf("Value pointed by p3 = %c\n", *p3);

    return 0;
}

#include <stdio.h>

int main()
{
    int a[3] = {10, 20, 30};
    float b[3] = {1.5, 2.5, 3.5};
    char c[3] = {'A', 'B', 'C'};

    int *p1 = a;
    float *p2 = b;
    char *p3 = c;

    printf("INTEGER POINTER:\n");
    printf("Address before increment: %p\n", (void *)p1);
    printf("Value: %d\n", *p1);

    p1++;
    printf("Address after increment: %p\n", (void *)p1);
    printf("Value: %d\n", *p1);

    p1--;
    printf("Address after decrement: %p\n", (void *)p1);
    printf("Value: %d\n", *p1);

    printf("\nFLOAT POINTER:\n");
    printf("Address before increment: %p\n", (void *)p2);
    printf("Value: %.2f\n", *p2);

    p2++;
    printf("Address after increment: %p\n", (void *)p2);
    printf("Value: %.2f\n", *p2);

    p2--;
    printf("Address after decrement: %p\n", (void *)p2);
    printf("Value: %.2f\n", *p2);

    printf("\nCHARACTER POINTER:\n");
    printf("Address before increment: %p\n", (void *)p3);
    printf("Value: %c\n", *p3);

    p3++;
    printf("Address after increment: %p\n", (void *)p3);
    printf("Value: %c\n", *p3);

    p3--;
    printf("Address after decrement: %p\n", (void *)p3);
    printf("Value: %c\n", *p3);

    return 0;
}

#include <stdio.h>

void MODIFY(int *a, int *b)
{
    *a = *a + 10;
    *b = *b + 20;
}

int main()
{
    int x, y;

    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    printf("\nBefore Modification:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    MODIFY(&x, &y);

    printf("\nAfter Modification:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}

#include <stdio.h>
int main() 
{
    printf("Hello, World!\n");
    return 0;
}