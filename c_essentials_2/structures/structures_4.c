#include <stdio.h>
#include <stdlib.h>

struct SensorNode {
    float temperature;
    struct SensorNode *next;
};

int main()
{
    float okunanDegerler[5] = {23.5, 24.0, 22.8, 25.1, 24.3};
    int i;

    struct SensorNode *head = NULL;
    struct SensorNode *gecici = NULL;
    struct SensorNode *yeniDugum = NULL;

    for (i = 0; i < 5; i++) {
        yeniDugum = (struct SensorNode *) malloc(sizeof(struct SensorNode));
        yeniDugum->temperature = okunanDegerler[i];
        yeniDugum->next = NULL;

        if (head == NULL) {
            head = yeniDugum;
            gecici = head;
        } else {
            gecici->next = yeniDugum;
            gecici = yeniDugum;
        }
          
    }
    gecici = head;
    printf("Bina Sicaklik Değerleri::\n");
    while (gecici != NULL) {
        printf("Sensör Verisi: %.1f C\n",gecici->temperature);
        gecici = gecici->next;
    }

    gecici = head;
    struct SensorNode *sonraki;

    while (gecici !=NULL)
    {
        sonraki = gecici->next;
        free(gecici);
        gecici = sonraki;
    }
    printf("Hafiza temizlendi.\n");
    return 0;
    
}