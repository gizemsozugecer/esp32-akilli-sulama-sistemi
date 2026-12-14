ESP32 ile Akıllı Sulama Sistemi 🌱

Proje Hakkında

Bu proje, ESP32 ve analog toprak nem sensörü kullanılarak toprak nem seviyesini ölçen ve sulama ihtiyacını belirleyen bir akıllı sulama sistemi simülasyonudur.

Kullanılan Bileşenler

- ESP32 geliştirme kartı
- Analog toprak nem sensörü
- Wokwi simülasyon ortamı

Bağlantılar

- Sensör VCC → ESP32 3V3
- Sensör GND → ESP32 GND
- Sensör SIG → ESP32 GPIO 34

Çalışma Mantığı

ESP32, analog sensörden gelen değeri okur ve nem yüzdesine dönüştürür.

Nem seviyesi| Sistem durumu
%30 altı| Sulama gerekli
%30–%60| Nem normal
%60 üzeri| Sulama durdurulmalı

Test ve Simülasyon

Proje Wokwi ortamında farklı sensör değerleriyle test edilmiştir. Nem yüzdesi ve sulama durumu Seri Monitör üzerinden gözlemlenmiştir.

Geliştirme Ortamı

- Arduino/C++
- Wokwi
- ESP32

Gelecek Geliştirmeler

- Röle modülü ve su pompası eklenmesi
- Otomatik sulama kontrolü
- MQTT ile uzaktan veri izleme
- Web tabanlı nem takip paneli



## Wokwi Simülasyonu

Projeyi çevrim içi incelemek ve çalıştırmak için:
[Wokwi üzerinde simülasyonu aç]
(https://wokwi.com/projects/483127872645071873)

## Röle Modülü ile Otomatik Sulama Kontrolü

Bu projede ESP32, toprak nem sensöründen aldığı ölçüme göre röle modülünü kontrol eder. Nem %30'un altına düştüğünde röle aktif olur; %30-60 arasnda pasif kalır. %60'ın üzerinde sulama durdurulur.

## Röle Modülü Bağlantıları

- Röle VCC -> ESP32 5V
- Röle GND -> ESP32 GND
- Röle IN -> ESP32 GPIO 26
