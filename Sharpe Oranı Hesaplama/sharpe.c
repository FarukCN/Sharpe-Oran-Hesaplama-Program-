#include <stdio.h>
#include <stdlib.h>
// kütüphanelerimiz.


int main() {
	//ondalýklý sayý formatýnda deðiþkenlerimizi tanýttýk
    float yg, rf,ss, sonuc;
	printf("----SHARPE ORANI HESAPLAMA---- \n");
	printf(" Sharpe orani, bir yatirimin risk karsiliginda elde ettigi fazladan getiriyi olcmek icin hesaplanir. \n Amaci, yatirim kararlarinda risk-odul dengesini saglamaktir. \n Oran ne kadar yuksekse, yatirim o kadar verimli ve risksiz getirinin uzerinde sagladigi kazanc o kadar iyidir. \n Bu sayede yatirimcilar, sadece getirisi yuksek olani degil, ayni riski daha az alarak daha iyi getiri saglayan yatirimi secebilirler.\n \n \n");
//yatýrým getirisini kullanýcýdan alýrýz-------------------------------------------------------------
	printf("Lutfen yatirim getirisini yaziniz: \n");

	if (scanf(" %f", &yg) != 1) {
		//eðer girilen þey sayý formatýnda deðilse hata veriri 

        fprintf(stderr, "Hata: Gecersiz girdi.\n");
        return;
    }
    while (getchar() != '\n'); //girdi satýrýný temizler yeni girdi labilmek için
    
 //risksiz faiz oranýný kullanýcýdan alýrýz------------------------------------------------------------   
	printf("Risksiz faiz oranini yaziniz: \n");
	if (scanf(" %f", &rf) != 1) {

        fprintf(stderr, "Hata: Gecersiz girdi.\n");
        return;
    }
    while (getchar() != '\n'); 
//standart sapmayý kullanýcýdan alýrýz--------------------------------------------------------------	
	printf("Standart sapmayi yaziniz: \n");
	if (scanf(" %f", &ss) != 1) {

        fprintf(stderr, "Hata: Gecersiz girdi.\n");
        return;
    }
    while (getchar() != '\n'); 
    // shrap oraný iþlemini yaparýz
    sonuc = (yg - rf)/ss ;
    // sonucumuzu yazdýrýrýz.
    printf("Yatirim getirisi: %f \n", yg);
    printf("Risksiz faiz orani: %f \n", rf);
    printf("Standart sapma: %f \n \n \n" , ss);
    
    
    printf("Sonucunuz: %f", sonuc);
    
    // sonucun 1 den büyük ve eþit olma ama 2 den küçük olma durumu.
    if(sonuc>=1 && sonuc<2) { //&& ve anlamýna gelir
    	printf("\t Sonuc: Oran Iyi Durumda Alinmaya Deger. \n");	
	}
	// sonucun 1 den küçük olma durumu.
	if(sonuc<1) {
	 printf(" \t Sonuc: Oran Kotu Alinmaya Degmez!!!. \n");	
	}
	// sonucun 2 den büyük ve eþit olma ama 3 den küçük olma durumu.
	if(sonuc>=2 && sonuc<3) {
		printf("\t Sonuc: Oran Cok Iyi Alinmaya Deger. \n");	
	}
	// sonucun 3 den büyük ve eþit olma durumu.
	if(sonuc>=3) {
		printf(" \t Sonuc: Oran Mukemmeldir Alinmaya Deger. \n");
	}

}
    
