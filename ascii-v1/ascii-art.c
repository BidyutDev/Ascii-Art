#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp = fopen("img.ppm", "r");

    char magic[3];
    fscanf(fp, "%2s", magic);

    int width, height, max;
    fscanf(fp, "%d %d", &width, &height);
    fscanf(fp, "%d", &max);


    char ascii[] = "@%#*+=-:. ";

    int len = strlen(ascii);

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int r, g, b;
            fscanf(fp, "%d %d %d", &r, &g, &b);

            int gray_bright = 0.299*r + 0.587*g + 0.114*b;

            int index = gray_bright * len / 256;

            printf("%c",ascii[index]);
        }
        printf("\n");
    }
    fclose(fp);

    return 0;
}