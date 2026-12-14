#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char name[20];
    int emp_id;

    enum { FULL_TIME, CONTRACT } type;

    union
    {
        float salary;

        struct
        {
            float hourly_rate;
            int hours_worked;
        } contract_info;

    } pay;

} Employee;

int main()
{
    Employee *emp;
    int n, i;
    float total_bill = 0, amount;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of employees");
        return 0;
    }

    emp = (Employee *)malloc(n * sizeof(Employee));

    if (emp == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter employee name: ");
        scanf("%19s", (emp + i)->name);

        printf("Enter employee ID: ");
        scanf("%d", &(emp + i)->emp_id);

        printf("Enter type (0-Full Time, 1-Contract): ");
        scanf("%d", (int *)&(emp + i)->type);

        if ((emp + i)->type == FULL_TIME)
        {
            printf("Enter monthly salary: ");
            scanf("%f", &(emp + i)->pay.salary);
        }
        else if ((emp + i)->type == CONTRACT)
        {
            printf("Enter hourly rate: ");
            scanf("%f",
                &(emp + i)->pay.contract_info.hourly_rate);

            printf("Enter hours worked: ");
            scanf("%d",
                &(emp + i)->pay.contract_info.hours_worked);
        }
        else
        {
            printf("Invalid employee type\n");
            free(emp);
            return 1;
        }
    }

    printf("\n------ EMPLOYEE PAYSLIPS ------\n");

    for (i = 0; i < n; i++)
    {
        if ((emp + i)->type == FULL_TIME)
        {
            amount = (emp + i)->pay.salary;

            printf("\nName: %s", (emp + i)->name);
            printf("\nEmployee ID: %d", (emp + i)->emp_id);
            printf("\nType: Full Time");
            printf("\nMonthly Salary: %.2f\n", amount);
        }
        else
        {
            amount =
                (emp + i)->pay.contract_info.hourly_rate *
                (emp + i)->pay.contract_info.hours_worked;

            printf("\nName: %s", (emp + i)->name);
            printf("\nEmployee ID: %d", (emp + i)->emp_id);
            printf("\nType: Contract");
            printf("\nTotal Pay: %.2f\n", amount);
        }

        total_bill += amount;
    }

    printf("\nTotal Salary Bill: %.2f\n", total_bill);

    free(emp);

    return 0;
}