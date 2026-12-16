#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MALZEME_SAYISI 8
#define C_SU 4186.0

/* Ortak yardimci fonksiyonlar */
void enBuyukEnKucuk(const double *sonuclar, int n, int *maxIndis, int *minIndis);
void sonuclariYazdir(const char * const *malzemeler, const double *sonuclar, const char *sembol, const char *birim, int ondalik);
void belgeBasligiYazdir(const char *muhendisAdi, const char *sicilNo);
void inputTemizle(void);

/* 9 Deney Fonksiyonu */
void deney1_IsiMiktari(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo);
void deney2_SicaklikDegisimi(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo);
void deney3_KutleOlcumu(const char * const *malzemeler, const double *rho, const char *muhendisAdi, const char *sicilNo);
void deney4_IsiSigasi(const char * const *malzemeler, const double *rho, const double *c, const char *muhendisAdi, const char *sicilNo);
void deney5_BoycaUzama(const char * const *malzemeler, const double *alfa, const char *muhendisAdi, const char *sicilNo);
void deney6_HacimceGenlesme(const char * const *malzemeler, const double *alfa, const char *muhendisAdi, const char *sicilNo);
void deney7_IsiIletimi(const char * const *malzemeler, const double *k, const char *muhendisAdi, const char *sicilNo);
void deney8_IsiticiSuresi(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo);
void deney9_IsilDenge(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo);

int main(void) {
    /* Bolum 2.0 ve 3.1: Paralel diziler (struct kullanilmiyor) */
    const char *malzemeler[MALZEME_SAYISI] = {
        "Aluminyum",
        "Bakir",
        "Demir",
        "Gumus",
        "Altin",
        "Kursun",
        "Titanyum",
        "Cam"
    };

    const double c[MALZEME_SAYISI] = {
        900.0, 385.0, 450.0, 235.0, 129.0, 128.0, 523.0, 840.0
    };

    const double rho[MALZEME_SAYISI] = {
        2700.0, 8960.0, 7870.0, 10490.0, 19300.0, 11340.0, 4510.0, 2500.0
    };

    const double alfa[MALZEME_SAYISI] = {
        23e-6, 17e-6, 12e-6, 19e-6, 14e-6, 29e-6, 8.6e-6, 9e-6
    };

    const double k[MALZEME_SAYISI] = {
        237.0, 401.0, 80.0, 429.0, 318.0, 35.0, 22.0, 1.0
    };

    char muhendisAdi[100];
    char sicilNo[50];
    int secim = -1;
    int yapilanDeneySayisi = 0;

    printf("==================================================\n");
    printf("   MALZEME LABORATUVARI ISIL DENEY SIMULASYONU\n");
    printf("==================================================\n");

    printf("Muhendis Adi Soyadi: ");
    if (fgets(muhendisAdi, sizeof(muhendisAdi), stdin) != NULL) {
        *(muhendisAdi + strcspn(muhendisAdi, "\n")) = '\0';
    }

    printf("Laboratuvar Sicil No: ");
    if (fgets(sicilNo, sizeof(sicilNo), stdin) != NULL) {
        *(sicilNo + strcspn(sicilNo, "\n")) = '\0';
    }

    while (1) {
        printf("\n==================== DENEY MENUSU ====================\n");
        printf("1. Isi Miktari Deneyi\n");
        printf("2. Sicaklik Degisimi Deneyi\n");
        printf("3. Kutle Olcum Deneyi\n");
        printf("4. Isi Sigasi Deneyi\n");
        printf("5. Boyca Uzama Deneyi\n");
        printf("6. Hacimce Genlesme Deneyi\n");
        printf("7. Isi Iletimi Deneyi\n");
        printf("8. Isitici Suresi Deneyi\n");
        printf("9. Isil Denge (Kalorimetre) Deneyi\n");
        printf("0. Cikis\n");
        printf("======================================================\n");
        printf("Seciminiz (0-9): ");

        if (scanf("%d", &secim) != 1) {
            printf("Uyari: Gecersiz giris! Lutfen 0 ile 9 arasinda bir sayi giriniz.\n");
            inputTemizle();
            continue;
        }

        if (secim == 0) {
            printf("\n==================================================\n");
            printf("OTURUM OZETI\n");
            printf("Muhendis: %s | Sicil No: %s\n", muhendisAdi, sicilNo);
            printf("Bu oturumda yapilan toplam deney sayisi: %d\n", yapilanDeneySayisi);
            printf("Program sonlandirildi.\n");
            printf("==================================================\n");
            break;
        }

        if (secim < 0 || secim > 9) {
            printf("Uyari: Menu disi secim! Lutfen 0 ile 9 arasinda bir deger giriniz.\n");
            continue;
        }

        switch (secim) {
            case 1:
                deney1_IsiMiktari(malzemeler, c, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 2:
                deney2_SicaklikDegisimi(malzemeler, c, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 3:
                deney3_KutleOlcumu(malzemeler, rho, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 4:
                deney4_IsiSigasi(malzemeler, rho, c, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 5:
                deney5_BoycaUzama(malzemeler, alfa, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 6:
                deney6_HacimceGenlesme(malzemeler, alfa, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 7:
                deney7_IsiIletimi(malzemeler, k, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 8:
                deney8_IsiticiSuresi(malzemeler, c, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
            case 9:
                deney9_IsilDenge(malzemeler, c, muhendisAdi, sicilNo);
                yapilanDeneySayisi++;
                break;
        }
    }

    return 0;
}

void inputTemizle(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* Tamponu temizle */
    }
}

void belgeBasligiYazdir(const char *muhendisAdi, const char *sicilNo) {
    printf("\n--------------------------------------------------\n");
    printf("DENEY TUTANAGI\n");
    printf("Muhendis : %s\n", muhendisAdi);
    printf("Sicil No : %s\n", sicilNo);
    printf("--------------------------------------------------\n");
}

/* Bolum 3.2: Tek ortak fonksiyon ile en buyuk ve en kucuk degerin indisini bulma */
void enBuyukEnKucuk(const double *sonuclar, int n, int *maxIndis, int *minIndis) {
    int i;
    *maxIndis = 0;
    *minIndis = 0;

    for (i = 1; i < n; i++) {
        if (*(sonuclar + i) > *(sonuclar + *maxIndis)) {
            *maxIndis = i;
        }
        if (*(sonuclar + i) < *(sonuclar + *minIndis)) {
            *minIndis = i;
        }
    }
}

void sonuclariYazdir(const char * const *malzemeler, const double *sonuclar, const char *sembol, const char *birim, int ondalik) {
    int i;
    int maxIndis = 0;
    int minIndis = 0;

    for (i = 0; i < MALZEME_SAYISI; i++) {
        printf("%-10s : %s = %.*f %s\n", *(malzemeler + i), sembol, ondalik, *(sonuclar + i), birim);
    }

    enBuyukEnKucuk(sonuclar, MALZEME_SAYISI, &maxIndis, &minIndis);

    printf("--------------------------------------------------\n");
    printf("En yuksek  : %s (%.*f %s)\n", *(malzemeler + maxIndis), ondalik, *(sonuclar + maxIndis), birim);
    printf("En dusuk   : %s (%.*f %s)\n", *(malzemeler + minIndis), ondalik, *(sonuclar + minIndis), birim);
    printf("--------------------------------------------------\n");
}

/* DENEY 1: Isi Miktari Deneyi (Q = m * c * deltaT) */
void deney1_IsiMiktari(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo) {
    double m, deltaT;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nCismin kutlesini giriniz (m, kg): ");
    scanf("%lf", &m);
    m = (m < 0.0) ? -m : m; /* Ternary ile mutlak deger */

    printf("Sicaklik degisimini giriniz (deltaT, C): ");
    scanf("%lf", &deltaT);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        *(sonuclar + i) = m * (*(c + i)) * deltaT;
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 1 : Isi Miktari (m = %.2f kg, deltaT = %.2f C)\n\n", m, deltaT);
    sonuclariYazdir(malzemeler, sonuclar, "Q", "J", 2);

    if (deltaT < 0.0) {
        printf("Yorum: deltaT negatif oldugu icin cisim isi verdi.\n");
    } else if (deltaT > 0.0) {
        printf("Yorum: deltaT pozitif oldugu icin cisim isi aldi.\n");
    } else {
        printf("Yorum: Sicaklik degisimi olmadigi icin isi alisverisi gerceklesmedi.\n");
    }

    free(sonuclar);
}

/* DENEY 2: Sicaklik Degisimi Deneyi (deltaT = Q / (m * c)) */
void deney2_SicaklikDegisimi(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo) {
    double Q, m;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nCisme verilen/alinan isiyi giriniz (Q, J): ");
    scanf("%lf", &Q);

    do {
        printf("Cismin kutlesini giriniz (m, kg - sifir olamaz): ");
        scanf("%lf", &m);
        m = (m < 0.0) ? -m : m;
        if (m == 0.0) {
            printf("Uyari: Kutle sifir olamaz! Sifira bolme hatasini onlemek icin yeniden giriniz.\n");
        }
    } while (m == 0.0);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        *(sonuclar + i) = Q / (m * (*(c + i)));
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 2 : Sicaklik Degisimi (Q = %.2f J, m = %.2f kg)\n\n", Q, m);
    sonuclariYazdir(malzemeler, sonuclar, "deltaT", "C", 2);

    if (Q < 0.0) {
        printf("Yorum: Cisim isi verdigi icin sicakligi dustu.\n");
    } else if (Q > 0.0) {
        printf("Yorum: Ozgul isisi dusuk olan malzemelerin sicakligi daha fazla artti.\n");
    } else {
        printf("Yorum: Isi transferi olmadigi icin sicaklik degismedi.\n");
    }

    free(sonuclar);
}

/* DENEY 3: Kutle Olcum Deneyi (m = rho * V) */
void deney3_KutleOlcumu(const char * const *malzemeler, const double *rho, const char *muhendisAdi, const char *sicilNo) {
    double V;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nNumunenin hacmini giriniz (V, m^3): ");
    scanf("%lf", &V);
    V = (V < 0.0) ? -V : V;

    for (i = 0; i < MALZEME_SAYISI; i++) {
        *(sonuclar + i) = (*(rho + i)) * V;
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 3 : Kutle Olcumu (V = %.2f m^3)\n\n", V);
    sonuclariYazdir(malzemeler, sonuclar, "m", "kg", 2);
    printf("Yorum: Esit hacimdeki numunelerde ozkutlesi en buyuk olan malzeme en agirdir.\n");

    free(sonuclar);
}

/* DENEY 4: Isi Sigasi Deneyi (C = m * c = rho * V * c) */
void deney4_IsiSigasi(const char * const *malzemeler, const double *rho, const double *c, const char *muhendisAdi, const char *sicilNo) {
    double V, kutle;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nNumunenin hacmini giriniz (V, m^3): ");
    scanf("%lf", &V);
    V = (V < 0.0) ? -V : V;

    for (i = 0; i < MALZEME_SAYISI; i++) {
        kutle = (*(rho + i)) * V;          /* Once ozkutleden kutle bulunur */
        *(sonuclar + i) = kutle * (*(c + i)); /* Ardindan isi sigasi hesaplanir */
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 4 : Isi Sigasi (V = %.2f m^3)\n\n", V);
    sonuclariYazdir(malzemeler, sonuclar, "C", "J/K", 2);
    printf("Yorum: Isi sigasi yuksek olan malzemenin sicakligini 1 K artirmak icin daha fazla isi gerekir.\n");

    free(sonuclar);
}

/* DENEY 5: Boyca Uzama Deneyi (deltaL = L0 * alfa * deltaT, L = L0 + deltaL) */
void deney5_BoycaUzama(const char * const *malzemeler, const double *alfa, const char *muhendisAdi, const char *sicilNo) {
    double L0, deltaT, deltaL_metre, sonBoy;
    int i;
    int maxIndis = 0, minIndis = 0;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nCubugun ilk boyunu giriniz (L0, m): ");
    scanf("%lf", &L0);
    L0 = (L0 < 0.0) ? -L0 : L0;

    printf("Sicaklik degisimini giriniz (deltaT, C): ");
    scanf("%lf", &deltaT);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        deltaL_metre = L0 * (*(alfa + i)) * deltaT;
        *(sonuclar + i) = deltaL_metre * 1000.0; /* Diziye mm cinsinden deltaL yazilir */
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 5 : Boyca Uzama (L0 = %.2f m, deltaT = %.2f C)\n\n", L0, deltaT);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        sonBoy = L0 + (*(sonuclar + i) / 1000.0);
        printf("%-10s : deltaL = %.2f mm | L = %.6f m\n", *(malzemeler + i), *(sonuclar + i), sonBoy);
    }

    enBuyukEnKucuk(sonuclar, MALZEME_SAYISI, &maxIndis, &minIndis);
    printf("--------------------------------------------------\n");
    printf("En yuksek  : %s (deltaL = %.2f mm)\n", *(malzemeler + maxIndis), *(sonuclar + maxIndis));
    printf("En dusuk   : %s (deltaL = %.2f mm)\n", *(malzemeler + minIndis), *(sonuclar + minIndis));
    printf("--------------------------------------------------\n");
    printf("Yorum: Boyca uzama katsayisi (alfa) buyuk olan malzeme sicaklik degisiminden daha cok etkilenir.\n");

    free(sonuclar);
}

/* DENEY 6: Hacimce Genlesme Deneyi (deltaV = V0 * 3 * alfa * deltaT) */
void deney6_HacimceGenlesme(const char * const *malzemeler, const double *alfa, const char *muhendisAdi, const char *sicilNo) {
    double V0, deltaT, deltaV_m3;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nCismin ilk hacmini giriniz (V0, m^3): ");
    scanf("%lf", &V0);
    V0 = (V0 < 0.0) ? -V0 : V0;

    printf("Sicaklik degisimini giriniz (deltaT, C): ");
    scanf("%lf", &deltaT);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        deltaV_m3 = V0 * (3.0 * (*(alfa + i))) * deltaT;
        *(sonuclar + i) = deltaV_m3 * 1e6; /* m^3 -> cm^3 donusumu */
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 6 : Hacimce Genlesme (V0 = %.2f m^3, deltaT = %.2f C)\n\n", V0, deltaT);
    sonuclariYazdir(malzemeler, sonuclar, "deltaV", "cm^3", 2);
    printf("Yorum: Izotrop katilarda hacimce genlesme katsayisi yaklasik 3*alfa olarak alinir.\n");

    free(sonuclar);
}

/* DENEY 7: Isi Iletimi Deneyi (P = k * A * (T1 - T2) / d) */
void deney7_IsiIletimi(const char * const *malzemeler, const double *k, const char *muhendisAdi, const char *sicilNo) {
    double A, d, T1, T2;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nLevhanin alanini giriniz (A, m^2): ");
    scanf("%lf", &A);
    A = (A < 0.0) ? -A : A;

    do {
        printf("Levhanin kalinligini giriniz (d, m - sifir olamaz): ");
        scanf("%lf", &d);
        d = (d < 0.0) ? -d : d;
        if (d == 0.0) {
            printf("Uyari: Kalinlik sifir olamaz! Lutfen yeniden giriniz.\n");
        }
    } while (d == 0.0);

    printf("Sicak tarafin sicakligini giriniz (T1, C): ");
    scanf("%lf", &T1);

    printf("Soguk tarafin sicakligini giriniz (T2, C): ");
    scanf("%lf", &T2);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        *(sonuclar + i) = ((*(k + i)) * A * (T1 - T2)) / d;
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 7 : Isi Iletimi (A = %.2f m^2, d = %.2f m, T1 = %.2f C, T2 = %.2f C)\n\n", A, d, T1, T2);
    sonuclariYazdir(malzemeler, sonuclar, "P", "W", 2);
    printf("Yorum: Isi iletkenligi (k) yuksek olan metaller birim zamanda daha fazla isi iletir; cam ise iyi bir yalitkandir.\n");

    free(sonuclar);
}

/* DENEY 8: Isitici Suresi Deneyi (t = (m * c * deltaT) / P) */
void deney8_IsiticiSuresi(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo) {
    double m, deltaT, P;
    int i, dakika, kalanSaniye;
    int maxIndis = 0, minIndis = 0;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    printf("\nCismin kutlesini giriniz (m, kg): ");
    scanf("%lf", &m);
    m = (m < 0.0) ? -m : m;

    do {
        printf("Istenen sicaklik artisini giriniz (deltaT, C - negatif olamaz): ");
        scanf("%lf", &deltaT);
        if (deltaT < 0.0) {
            printf("Uyari: Isitici sogutma yapamaz! deltaT negatif olamaz, yeniden giriniz.\n");
        }
    } while (deltaT < 0.0);

    do {
        printf("Isiticinin gucunu giriniz (P, W - sifir olamaz): ");
        scanf("%lf", &P);
        P = (P < 0.0) ? -P : P;
        if (P == 0.0) {
            printf("Uyari: Guc sifir olamaz! Lutfen yeniden giriniz.\n");
        }
    } while (P == 0.0);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        *(sonuclar + i) = (m * (*(c + i)) * deltaT) / P;
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 8 : Isitici Suresi (m = %.2f kg, deltaT = %.2f C, P = %.2f W)\n\n", m, deltaT, P);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        dakika = (int)(*(sonuclar + i)) / 60;
        kalanSaniye = (int)(*(sonuclar + i)) % 60;
        printf("%-10s : t = %.2f s (%02d:%02d dk:sn)\n", *(malzemeler + i), *(sonuclar + i), dakika, kalanSaniye);
    }

    enBuyukEnKucuk(sonuclar, MALZEME_SAYISI, &maxIndis, &minIndis);
    printf("--------------------------------------------------\n");
    printf("En yuksek  : %s (%.2f s)\n", *(malzemeler + maxIndis), *(sonuclar + maxIndis));
    printf("En dusuk   : %s (%.2f s)\n", *(malzemeler + minIndis), *(sonuclar + minIndis));
    printf("--------------------------------------------------\n");
    printf("Yorum: Ozgul isisi buyuk olan malzemelerin istenen sicakliga ulasmasi daha uzun surer.\n");

    free(sonuclar);
}

/* DENEY 9: Isil Denge (Kalorimetre) Deneyi */
void deney9_IsilDenge(const char * const *malzemeler, const double *c, const char *muhendisAdi, const char *sicilNo) {
    double m1, T1, m2, T2, pay, payda;
    int i;
    double *sonuclar = (double *)malloc(MALZEME_SAYISI * sizeof(double));

    if (sonuclar == NULL) {
        printf("Hata: Bellek ayrilamadi!\n");
        return;
    }

    do {
        printf("\nMalzeme kutlesini giriniz (m1, kg): ");
        scanf("%lf", &m1);
        m1 = (m1 < 0.0) ? -m1 : m1;

        printf("Suyun kutlesini giriniz (m2, kg): ");
        scanf("%lf", &m2);
        m2 = (m2 < 0.0) ? -m2 : m2;

        if (m1 == 0.0 && m2 == 0.0) {
            printf("Uyari: m1 ve m2 ayni anda sifir olamaz! Iki kutle degerini yeniden giriniz.\n");
        }
    } while (m1 == 0.0 && m2 == 0.0);

    printf("Malzemenin ilk sicakligini giriniz (T1, C): ");
    scanf("%lf", &T1);

    printf("Suyun ilk sicakligini giriniz (T2, C): ");
    scanf("%lf", &T2);

    for (i = 0; i < MALZEME_SAYISI; i++) {
        pay = (m1 * (*(c + i)) * T1) + (m2 * C_SU * T2);
        payda = (m1 * (*(c + i))) + (m2 * C_SU);
        *(sonuclar + i) = pay / payda;
    }

    belgeBasligiYazdir(muhendisAdi, sicilNo);
    printf("Deney 9 : Isil Denge (m1 = %.2f kg, T1 = %.2f C | m2 = %.2f kg, T2 = %.2f C)\n\n", m1, T1, m2, T2);
    sonuclariYazdir(malzemeler, sonuclar, "T_son", "C", 2);

    if (T1 > T2) {
        printf("Yorum: Malzeme isi verdi, su isi aldi.\n");
    } else if (T1 < T2) {
        printf("Yorum: Su isi verdi, malzeme isi aldi.\n");
    } else {
        printf("Yorum: Isi alisverisi olmadi.\n");
    }

    free(sonuclar);
}
