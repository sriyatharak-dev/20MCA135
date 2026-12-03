
#include <stdio.h>

#define SIZE 100

int parent[SIZE];

void makeSet(int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    printf("Disjoint sets created successfully.\n");
}

int findSet(int x)
{
    if(parent[x] == x)
        return x;

    return findSet(parent[x]);
}

void unionSet(int x, int y)
{
    int rootX = findSet(x);
    int rootY = findSet(y);

    if(rootX == rootY)
    {
        printf("Both elements belong to the same set.\n");
    }
    else
    {
        parent[rootY] = rootX;
        printf("Union performed successfully.\n");
    }
}

void display(int n)
{
    int i;

    printf("Element\tParent\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t%d\n", i, parent[i]);
    }
}

int main()
{
    int n, choice, x, y;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    makeSet(n);

    while(1)
    {
        printf("\n--- DISJOINT SET OPERATIONS ---\n");
        printf("1. Find Set\n");
        printf("2. Union Set\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter the element: ");
                scanf("%d", &x);

                if(x < 0 || x >= n)
                {
                    printf("Invalid element.\n");
                }
                else
                {
                    printf("Representative of %d is %d\n",
                           x, findSet(x));
                }
                break;

            case 2:
                printf("Enter two elements: ");
                scanf("%d %d", &x, &y);

                if(x < 0 || x >= n || y < 0 || y >= n)
                {
                    printf("Invalid elements.\n");
                }
                else
                {
                    unionSet(x, y);
                }
                break;

            case 3:
                display(n);
                break;

            case 4:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
