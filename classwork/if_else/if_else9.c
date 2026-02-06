#include <stdio.h>
#include <math.h>
#include <math.h> 
#ifndef M_PI
    #define M_PI 3.14159265358979323846
#endif

int main(){
    int secim;
    double yarıcap, yukseklik, uzunluk, genislik;
    double alan, hacim;

    printf("--- Geometrik Hesap Makinesi ---\n");
    printf("1. dairenin alanı\n");
    printf("2. dikdörtgenin alanı\n");
    printf("3. silindirin hacmi\n");
    printf("4. küpün hacmi\n");
    printf("lütfen yapmak istediğiniz işlemi seçin (1-4):");

    scanf("%d" , &secim);

    if (secim == 1){
        printf("dairenin yarıçapını girin:");
        scanf("%lf" , &yarıcap);

        if (yarıcap <=0){
            printf("Hata: yarıçap pozitif bir değer olmalıdır.\n");
        }else{
            alan = M_PI * pow(yarıcap, 2);
            printf("dairenin alanı: %.2f\n" , alan);
        }
    }else if(secim == 2){
        printf("dikdörtgenin uzunluğunu girin:");
        scanf("%lf" , &uzunluk);
        printf("dikdörtgenin genişliğini girin:");
        scanf("%lf" , &genislik);

        if (uzunluk <= 0 || genislik <= 0 ){
            printf("Hata: uzunluk ve genişlik pozitif olmalıdır.\n");
        }else{
            alan = uzunluk * genislik;
            printf("dikdörtgenn alanı: %.2f\n" , alan);
        }

    }else if (secim == 3){
        printf("silindiri taban yarıçapını girin:");
        scanf("%lf" , &yarıcap);
        printf("silindirin yüksekliğini girin:");
        scanf("%lf" , &yukseklik);

        if (yarıcap <=0 || yukseklik <= 0){
        printf("Hata: yarıçap ve yükseklik pozitifolmalıdır.\n");
        }else{
            hacim = M_PI * pow (yarıcap, 2) * yukseklik;
            printf("silindirin hacmi: %.2f\n" , hacim);
        }

    }else if (secim == 4){
        printf("küpün bir kenar uzunluğunu girin:");
        scanf("%lf" , &uzunluk);

        if(uzunluk <= 0){
            printf("Hata: kenar uzunluğu pozitif olmalıdır.\n");
        }else{
            hacim = pow(uzunluk, 3);
            printf("küpün hacmi: %.2f\n" , hacim);
        }
    }
    else {
        printf("geçersiz seçim! lütfen 1 ile 4 arasında bir sayı girin.\n");
    }
    return 0;

}