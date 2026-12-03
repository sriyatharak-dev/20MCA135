
#include <stdio.h>

int main()
{
    int a[100], n = 0, choice, i, pos, value;

    while(1)
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Create\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. View\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter the number of elements: ");
                scanf("%d", &n);

                printf("Enter array elements:\n");
                for(i = 0; i < n; i++)
                {
                    scanf("%d", &a[i]);
                }
                printf("Array created successfully.\n");
                break;

            case 2:
                if(n >= 100)
                {
                    printf("Array is full.\n");
                    break;
                }

                printf("Enter position to insert: ");
                scanf("%d", &pos);

                if(pos < 1 || pos > n + 1)
                {
                    printf("Invalid position.\n");
                    break;
                }

                printf("Enter element to insert: ");
                scanf("%d", &value);

                for(i = n; i >= pos; i--)
                {
                    a[i] = a[i - 1];
                }

                a[pos - 1] = value;
                n++;

                printf("Element inserted successfully.\n");
                break;

            case 3:
                if(n == 0)
                {
                    printf("Array is empty.\n");
                    break;
                }

                printf("Enter position to delete: ");
                scanf("%d", &pos);

                if(pos < 1 || pos > n)
                {
                    printf("Invalid position.\n");
                    break;
                }

                for(i = pos - 1; i < n - 1; i++)
                {
                    a[i] = a[i + 1];
                }

                n--;
                printf("Element deleted successfully.\n");
                break;

            case 4:
                if(n == 0)
                {
                    printf("Array is empty.\n");
                }
                else
                {
                    printf("Array elements are:\n");
                    for(i = 0; i < n; i++)
                    {
                        printf("%d ", a[i]);
                    }
                    printf("\n");
                }
                break;

            case 5:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
