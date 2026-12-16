# Malzeme Laboratuvarı Isıl Deney Simülasyonu

Bursa Teknik Üniversitesi Bilgisayar Mühendisliği Bölümü **Algoritmalar ve Programlama** dersi dönem projesi kapsamında geliştirilmiş konsol tabanlı C uygulamasıdır.

## Proje Hakkında

Bu program, bir malzeme mühendisinin laboratuvar ortamında 8 farklı malzeme (Alüminyum, Bakır, Demir, Gümüş, Altın, Kurşun, Titanyum, Cam) üzerinde yaptığı temel ısıl deneyleri simüle eder. Kullanıcı programa adını ve sicil numarasını girdikten sonra menüden istediği deneyi seçer, gerekli fiziksel değerleri girer ve her malzeme için hesaplanan sonuçları deney tutanağı formatında ekranda görür.

## Uygulanan Deneyler

1. **Isı Miktarı Deneyi** ($Q = m \cdot c \cdot \Delta T$)
2. **Sıcaklık Değişimi Deneyi** ($\Delta T = \frac{Q}{m \cdot c}$)
3. **Kütle Ölçüm Deneyi** ($m = \rho \cdot V$)
4. **Isı Sığası Deneyi** ($C = \rho \cdot V \cdot c$)
5. **Boyca Uzama Deneyi** ($\Delta L = L_0 \cdot \alpha \cdot \Delta T$, $L = L_0 + \Delta L$)
6. **Hacimce Genleşme Deneyi** ($\Delta V = V_0 \cdot 3\alpha \cdot \Delta T$)
7. **Isı İletimi Deneyi** ($P = \frac{k \cdot A \cdot (T_1 - T_2)}{d}$)
8. **Isıtıcı Süresi Deneyi** ($t = \frac{m \cdot c \cdot \Delta T}{P}$)
9. **Isıl Denge (Kalorimetre) Deneyi** ($T_{son} = \frac{m_1 \cdot c \cdot T_1 + m_2 \cdot c_{su} \cdot T_2}{m_1 \cdot c + m_2 \cdot c_{su}}$)

## Kullanılan Teknikler ve Kurallar

- **Dil ve Kütüphaneler:** Yalnızca standart C kütüphaneleri (`stdio.h`, `stdlib.h`, `string.h`) kullanılmıştır.
- **Veri Yapısı:** `struct` kullanılmamış, malzeme verileri aynı indise sahip paralel dizilerde tutulmuştur.
- **Pointer ve Bellek Yönetimi:** Dizi elemanlarına köşeli parantez (`[]`) yerine pointer aritmetiği (`*(ptr + i)`) ile erişilmiştir. Her deneyde sonuç dizisi `malloc` ile dinamik olarak ayrılır ve işlem bitiminde `free` ile serbest bırakılır.
- **Girdi Kontrolü:** Negatif olamayacak büyüklükler (kütle, uzunluk, alan, hacim, kalınlık, güç) üçlü operatör (`?:`) ile mutlak değere çevrilir. Sıfıra bölme durumlarında ve hatalı menü seçimlerinde program kullanıcıyı uyararak yeniden değer ister.

## Derleme ve Çalıştırma

Projeyi derlemek için herhangi bir C derleyicisi (örneğin `gcc`) kullanabilirsiniz:

```bash
gcc main.c -o simulasyon
./simulasyon
```

Windows üzerinde çalıştırmak için:

```bash
gcc main.c -o simulasyon.exe
simulasyon.exe
```

## Dosya Yapısı

- `main.c` : Tüm deney fonksiyonlarını, menü akışını ve hesaplama mantığını içeren ana kaynak kod dosyası.
- `README.md` : Proje tanıtım ve kullanım dokümanı.

## Hazırlayan

- **Ad Soyad:** [Adınız Soyadınız]
- **Öğrenci No:** [Öğrenci Numaranız]
- **Ders:** Algoritmalar ve Programlama (2026-2027 Güz)