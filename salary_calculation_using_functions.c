#include <stdio.h>

#define BONUS_PERCENT 40

int getBaseSalary(int baseSalary)
{
    return baseSalary;
}

// Calculates bonus based on company policy
int calculateBonus(int baseSalary)
{
    return baseSalary * BONUS_PERCENT / 100;
}

// Calculates total salary using base salary and bonus
int calculateTotalSalary(int baseSalary)
{
    return getBaseSalary(baseSalary) + calculateBonus(baseSalary);
}

int main()
{
    int baseSalary = 18000;

    printf("Base Salary: %d\n", getBaseSalary(baseSalary));
    printf("Bonus: %d\n", calculateBonus(baseSalary));
    printf("Total Salary: %d\n", calculateTotalSalary(baseSalary));

    return 0;
}
