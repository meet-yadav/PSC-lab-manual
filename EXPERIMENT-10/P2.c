#include <stdio.h>

union Person
{
    struct
    {
        int dd, mm, yyyy;
    } dob;

    int age;
};

struct Details
{
    char name[50];
    union Person p;
};

int main()
{
    struct Details person[10];
    int i, currentYear, birthYear, age;

    printf("Enter Current Year: ");
    scanf("%d", &currentYear);

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter Details of Person %d\n", i + 1);

        printf("Enter Name: ");
        scanf(" %[^\n]", person[i].name);

        printf("Enter Birth Date (dd mm yyyy): ");
        scanf("%d %d %d",
              &person[i].p.dob.dd,
              &person[i].p.dob.mm,
              &person[i].p.dob.yyyy);

        birthYear = person[i].p.dob.yyyy;
        age = currentYear - birthYear;

        printf("\nName: %s\n", person[i].name);

        if(age <= 18)
        {
            printf("Date of Birth: %02d-%02d-%04d\n",
                   person[i].p.dob.dd,
                   person[i].p.dob.mm,
                   person[i].p.dob.yyyy);
        }
        else if(age <= 60)
        {
            person[i].p.age = age;
            printf("Age: %d years\n", person[i].p.age);
        }
        else
        {
            printf("Old Person\n");
        }
    }

    return 0;
}