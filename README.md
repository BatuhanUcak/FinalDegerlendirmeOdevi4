--------------------------------
# 🚚 Final Değerlendirme Ödevi-4

## 🎯 Proje Konusu
Bu projede, bir lojistik firmasının **şehirler arası bağlantıların yönetildiği Graf (Graph) yapısı** ile  
**paket bilgilerinin hızlı sorgulandığı Hash Tablosu (Hash Table) yapısı** hibrit olarak kullanılmıştır.  

Amaç: Hem **graf gezinti algoritmaları (BFS/DFS)** hem de **hash fonksiyonları (Tip A / Tip B)** ile  
paketlerin ve şehir bağlantılarının verimli şekilde yönetilmesini sağlamaktır.

---

## 📂 Proje Yapısı
odev4/
│
├── src/
│   ├── graph.c
│   ├── graph.h
│   ├── hash_table.c
│   ├── hash_table.h
│   ├── main.c
│   └── utils.c
│
├── docs/
│   ├── sunum.pdf
│   ├── bellek_izleme_raporu.pdf
│   └── README.md
│
└── video/
└── odev4_video.mp4 (veya YouTube linki)


---

## ⚙️ Teknik Detaylar
- **Hash Fonksiyonu:**  
  - Çift numaralı öğrenci → Tip A  
  - Tek numaralı öğrenci → Tip B  
- **Collision (Çakışma) Çözümü:**  
  - 0–4 → Açık Adresleme  
  - 5–9 → Zincirleme  
- **Graf Gezinme:**  
  - Sondan 2. rakam çift → BFS  
  - Sondan 2. rakam tek → DFS  

Her öğrenci kendi numarasına göre bu teknikleri uygulamakla yükümlüdür.

---

## 🧠 Bellek İzleme Raporu
- En az **5 veri girişi** sonrası RAM durumunu gösteren tablo.  
- Dinamik oluşturulan yapıların bellek adresleri (`0x...`) ve pointer bağlantılarının şematik gösterimi.  
- Rapor `docs/bellek_izleme_raporu.pdf` dosyasında yer almaktadır.

---

## ▶️ Sunum ve Video
- **Sunum dosyası:** Teams üzerinden teslim edilecektir.  
- **Video:** Teams veya YouTube linki üzerinden teslim edilebilir.  
- Video en az **10 dakika** uzunluğunda olmalıdır.  
- İçerik: Proje amacı, algoritmalar, kod yapısı, bellek raporu, demo senaryosu.

---

## 🚀 Çalıştırma
1. Kodları derlemek için:
   ```bash
   gcc main.c graph.c hash_table.c utils.c -o odev4
   ./odev4
Çıktılar terminalde görüntülenecektir.

📜 Teslim Notları
Kodlar ve sunumlar tek dosyada paylaşılmamalıdır.

Kodlar GitHub üzerinden paylaşılmalıdır.

Sunum ve video ayrı dosyalar halinde teslim edilmelidir.

👨‍💻 Katkıda Bulunanlar
Batuhan

---
