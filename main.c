#include <stdio.h>
#include "hashtable.h"
#include "graph.h"

int main() {
    // Sistemlerin başlatılması (C'de constructor olmadığı için manuel başlatıyoruz)
    initHashTable();
    initGraph();

    // 1. Graf Yapısını Kur (Şehirler ve Bağlantılar)
    addEdge("Istanbul", "Ankara");
    addEdge("Ankara", "Izmir");
    addEdge("Istanbul", "Bursa");
    addEdge("Bursa", "Antalya");

    // 2. Hash Tablosuna Paket Ekle (En az 5 veri)
    printf("--- Lojistik Sistemine Kargo Paketleri Ekleniyor ---\n");
    insertPackage(101, "Elektronik", "Ankara");
    insertPackage(202, "Kitap", "Izmir");
    insertPackage(111, "Giyim", "Bursa"); // 111 % 10 = 1 (Çakışma ihtimali)
    insertPackage(121, "Mutfak", "Antalya");
    insertPackage(305, "Oyuncak", "Istanbul");

    // 3. DFS ile Rota Gezintisi
    printf("\n--- Lojistik Agi DFS Gezinmesi (Istanbul Merkezli) ---\n");
    DFS("Istanbul");

    // 4. Paket Sorgulama
    printf("\n--- Paket Sorgulama ---\n");
    int sorguId = 111;
    Package* p = searchPackage(sorguId);
    
    if (p != NULL) {
        printf("Paket Bulundu! ID: %d | Icerik: %s | Hedef: %s\n", p->id, p->details, p->destCity);
        
        // Bellek Raporu İçin Adres Çıktısı Alma Örneği
        printf("(Teknik Rapor İcin -> Paketin Bellek Adresi: %p)\n", (void*)p);
    } else {
        printf("Paket bulunamadi.\n");
    }

    return 0;
}