#include <stdio.h>

#define REGIONS 2
#define YEARS 2
#define BRANCHES 3
#define PRODUCTS 3


const char *regionNames[REGIONS] = {"North", "South"};
const char *yearNames[YEARS] = {"2025", "2026"};
const char *branchNames[BRANCHES] = {"Jaipur", "Delhi", "Mumbai"};
const char *productNames[PRODUCTS] = {"Laptop", "Mobile", "Tablet"};

/* 4D Array */
int sales4D[REGIONS][YEARS][BRANCHES][PRODUCTS] = {0};

/* 3D Array */
int sales3D[YEARS][BRANCHES][PRODUCTS] = {0};

/* 2D Array */
int sales2D[BRANCHES][PRODUCTS] = {0};

void rebuildSummaryArrays(void)
{
    int r, y, b, p;

    for (y = 0; y < YEARS; y++)
        for (b = 0; b < BRANCHES; b++)
            for (p = 0; p < PRODUCTS; p++)
                sales3D[y][b][p] = 0;

    for (b = 0; b < BRANCHES; b++)
        for (p = 0; p < PRODUCTS; p++)
            sales2D[b][p] = 0;

    for (r = 0; r < REGIONS; r++)
        for (y = 0; y < YEARS; y++)
            for (b = 0; b < BRANCHES; b++)
                for (p = 0; p < PRODUCTS; p++)
                {
                    sales3D[y][b][p] += sales4D[r][y][b][p];
                    sales2D[b][p] += sales4D[r][y][b][p];
                }
}

void showOptions(void)
{
    printf("\n============================================\n");
    printf("     MULTI-BRANCH SALES ANALYSIS SYSTEM\n");
    printf("============================================\n");

    printf("1. Add Sales Record\n");
    printf("2. Display 2D Array Sales\n");
    printf("3. Display 3D Array Sales\n");
    printf("4. Display 4D Array Sales\n");
    printf("5. Calculate Total Sales\n");
    printf("6. Find Highest Sales Branch\n");
    printf("7. Address Calculation\n");
    printf("0. Exit\n");

    printf("============================================\n");
    printf("Enter your choice: ");
}

void addSalesRecord(void)
{
    int r, y, b, p, amount;

    printf("\nSelect Region:\n");
    for (r = 0; r < REGIONS; r++)
        printf("%d. %s\n", r + 1, regionNames[r]);

    printf("Enter region number: ");
    if (scanf("%d", &r) != 1)
        return;

    printf("\nSelect Year:\n");
    for (y = 0; y < YEARS; y++)
        printf("%d. %s\n", y + 1, yearNames[y]);

    printf("Enter year number: ");
    if (scanf("%d", &y) != 1)
        return;

    printf("\nSelect Branch:\n");
    for (b = 0; b < BRANCHES; b++)
        printf("%d. %s\n", b + 1, branchNames[b]);

    printf("Enter branch number: ");
    if (scanf("%d", &b) != 1)
        return;

    printf("\nSelect Product:\n");
    for (p = 0; p < PRODUCTS; p++)
        printf("%d. %s\n", p + 1, productNames[p]);

    printf("Enter product number: ");
    if (scanf("%d", &p) != 1)
        return;

    printf("Enter sales amount: ");
    if (scanf("%d", &amount) != 1)
        return;

    if (r < 1 || r > REGIONS ||
        y < 1 || y > YEARS ||
        b < 1 || b > BRANCHES ||
        p < 1 || p > PRODUCTS ||
        amount < 0)
    {
        printf("\nInvalid Input!\n");
        return;
    }

    sales4D[r - 1][y - 1][b - 1][p - 1] += amount;

    rebuildSummaryArrays();

    printf("\nSales Record Added Successfully!\n");
    printf("Branch: %s\n", branchNames[b - 1]);
    printf("Product: %s\n", productNames[p - 1]);
    printf("Sales Amount: Rs. %d\n", amount);
}

void display2D(void)
{
    int b, p;

    rebuildSummaryArrays();

    printf("\n========== 2D ARRAY SALES ==========\n");

    printf("%-12s", "Branch");

    for (p = 0; p < PRODUCTS; p++)
        printf("%-12s", productNames[p]);

    printf("\n");

    for (b = 0; b < BRANCHES; b++)
    {
        printf("%-12s", branchNames[b]);

        for (p = 0; p < PRODUCTS; p++)
            printf("%-12d", sales2D[b][p]);

        printf("\n");
    }
}

void display3D(void)
{
    int y, b, p;

    rebuildSummaryArrays();

    printf("\n========== 3D ARRAY SALES ==========\n");

    for (y = 0; y < YEARS; y++)
    {
        printf("\nYear: %s\n", yearNames[y]);

        printf("%-12s", "Branch");

        for (p = 0; p < PRODUCTS; p++)
            printf("%-12s", productNames[p]);

        printf("\n");

        for (b = 0; b < BRANCHES; b++)
        {
            printf("%-12s", branchNames[b]);

            for (p = 0; p < PRODUCTS; p++)
                printf("%-12d", sales3D[y][b][p]);

            printf("\n");
        }
    }
}

void display4D(void)
{
    int r, y, b, p;

    printf("\n========== 4D ARRAY SALES ==========\n");

    for (r = 0; r < REGIONS; r++)
    {
        for (y = 0; y < YEARS; y++)
        {
            printf("\nRegion: %s | Year: %s\n",
                   regionNames[r], yearNames[y]);

            printf("%-12s", "Branch");

            for (p = 0; p < PRODUCTS; p++)
                printf("%-12s", productNames[p]);

            printf("\n");

            for (b = 0; b < BRANCHES; b++)
            {
                printf("%-12s", branchNames[b]);

                for (p = 0; p < PRODUCTS; p++)
                    printf("%-12d", sales4D[r][y][b][p]);

                printf("\n");
            }
        }
    }
}

void calculateTotalSales(void)
{
    int r, y, b, p;
    long total = 0;

    for (r = 0; r < REGIONS; r++)
        for (y = 0; y < YEARS; y++)
            for (b = 0; b < BRANCHES; b++)
                for (p = 0; p < PRODUCTS; p++)
                    total += sales4D[r][y][b][p];

    printf("\nTotal Sales = Rs. %ld\n", total);
}

void findHighestSalesBranch(void)
{
    int b, p, highestBranch = 0;

    long branchTotal;
    long highestTotal = -1;

    rebuildSummaryArrays();

    for (b = 0; b < BRANCHES; b++)
    {
        branchTotal = 0;

        for (p = 0; p < PRODUCTS; p++)
            branchTotal += sales2D[b][p];

        if (branchTotal > highestTotal)
        {
            highestTotal = branchTotal;
            highestBranch = b;
        }
    }

    printf("\nHighest Sales Branch: %s\n",
           branchNames[highestBranch]);

    printf("Total Sales: Rs. %ld\n", highestTotal);
}

void calculateAddress(void)
{
    int r, y, b, p;

    unsigned long offset;

    int *baseAddress = &sales4D[0][0][0][0];

    printf("\nArray Dimensions: [2][2][3][3]\n");

    printf("Enter Region Index (0-1): ");
    if (scanf("%d", &r) != 1) return;

    printf("Enter Year Index (0-1): ");
    if (scanf("%d", &y) != 1) return;

    printf("Enter Branch Index (0-2): ");
    if (scanf("%d", &b) != 1) return;

    printf("Enter Product Index (0-2): ");
    if (scanf("%d", &p) != 1) return;

    if (r < 0 || r >= REGIONS ||
        y < 0 || y >= YEARS ||
        b < 0 || b >= BRANCHES ||
        p < 0 || p >= PRODUCTS)
    {
        printf("\nInvalid Index!\n");
        return;
    }

    offset = r * YEARS * BRANCHES * PRODUCTS
           + y * BRANCHES * PRODUCTS
           + b * PRODUCTS
           + p;

    printf("\nBase Address: %p\n", (void *)baseAddress);

    printf("Element Address: %p\n",
           (void *)&sales4D[r][y][b][p]);

    printf("Size of Integer: %lu Bytes\n",
           (unsigned long)sizeof(int));

    printf("Element Offset: %lu\n", offset);

    printf("Calculated Byte Offset: %lu Bytes\n",
           offset * (unsigned long)sizeof(int));
}

int main(void)
{
    int choice;

    do
    {
        showOptions();

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid Input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                addSalesRecord();
                break;

            case 2:
                display2D();
                break;

            case 3:
                display3D();
                break;

            case 4:
                display4D();
                break;

            case 5:
                calculateTotalSales();
                break;

            case 6:
                findHighestSalesBranch();
                break;

            case 7:
                calculateAddress();
                break;

            case 0:
                printf("\nThank You for Using Our Project!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 0);

    return 0;
}
