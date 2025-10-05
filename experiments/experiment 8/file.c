#include <stdio.h>

int main() {
    FILE *fp;
    int choice;
    char filename[50], ch;

    while (1) {
        printf("\n1. Create/Write File\n2. Read File\n3. Append File\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Create and write
                printf("Enter file name: ");
                scanf("%s", filename);
                fp = fopen(filename, "w");
                if (!fp) { printf("Error!\n"); break; }
                printf("Enter text (end with #): ");
                getchar();
                while ((ch = getchar()) != '#')
                    fputc(ch, fp);
                fclose(fp);
                break;

            case 2: // Read
                printf("Enter file name: ");
                scanf("%s", filename);
                fp = fopen(filename, "r");
                if (!fp) { printf("File not found!\n"); break; }
                while ((ch = fgetc(fp)) != EOF)
                    putchar(ch);
                fclose(fp);
                break;

            case 3: // Append
                printf("Enter file name: ");
                scanf("%s", filename);
                fp = fopen(filename, "a");
                if (!fp) { printf("File not found!\n"); break; }
                printf("Enter text to append (end with #): ");
                getchar();
                while ((ch = getchar()) != '#')
                    fputc(ch, fp);
                fclose(fp);
                break;

            case 4: // Exit
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
