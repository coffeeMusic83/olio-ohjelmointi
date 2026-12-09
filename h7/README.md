# H7 – Qt Widgets -sovellus: laskuri (Count ja Reset)

Graafinen Qt Widgets -sovellus, jonka käyttöliittymä on tehty Qt Designerilla (`mainwindow.ui`).

- `btnCount` kasvattaa laskuria `counter` (yksityinen `int`-jäsenmuuttuja `MainWindow`-luokassa).
- `btnReset` nollaa laskurin.
- Lukema näytetään sekä `txtResult`-kentässä (QLineEdit) että `labelInfo`-tekstissä (QLabel).
  Luku muutetaan tekstiksi `QString::number(counter)`-funktiolla.

Napit on kytketty slotteihin `on_btnCount_clicked()` ja `on_btnReset_clicked()`. Qt kytkee ne
automaattisesti nimen perusteella (`on_<objectName>_<signaali>`), joten erillistä `connect`-kutsua ei tarvita.

## Lähteet

- Opettajan kurssimateriaali: Harjoitus 7 (Qt Widget -sovellus) ja ohjevideo. Olio-ohjelmointi, Oulun ammattikorkeakoulu.
- Peatutor: Signal ja slot. https://peatutor.com/qt/signal_slot.php
- The Cherno: C++-videosarja. YouTube. https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb
- Claude (Anthropic), tekoälyavustaja: apuna vaiheittaisessa ohjeistuksessa.
