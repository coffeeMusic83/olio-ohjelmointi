# H6a – Signaalit ja slotit Plain C++ -projektissa (MyClass)

Projekti on luotu tyypillä Non-Qt / Plain C++ Application, ja Qt:n Core-moduuli on otettu käyttöön
CMakeLists.txt-tiedostossa (`find_package`, `target_link_libraries`). Lisäksi `set(CMAKE_AUTOMOC ON)`
tarvitaan, jotta Qt:n moc-työkalu ajetaan ja `Q_OBJECT`-makroa käyttävä luokka kääntyy.

- `MyClass` periytyy `QObject`-luokasta ja käyttää `Q_OBJECT`-makroa.
- Muodostimessa signaali `mySignal()` kytketään `connect`-kutsulla slottiin `mySlot()` (uusi syntaksi).
- `raiseMySignal()` lähettää signaalin (`emit mySignal()`), ja slotti tulostaa `qDebug`:lla tekstin.

Tuloste:

```
mySlot:ia kutsuttiin
Hello World!
```

## Lähteet

- Opettajan kurssimateriaali: Harjoitus 6a (Qt-konsolisovellus), signal/slot-mekanismi. Olio-ohjelmointi, Oulun ammattikorkeakoulu.
- Peatutor: Qt. https://peatutor.com/qt/
- Peatutor: Signal ja slot. https://peatutor.com/qt/signal_slot.php
- Learn C++. Chapter 24: Inheritance (24.2 Basic inheritance in C++, 24.4 Constructors and initialization of derived classes). https://www.learncpp.com/
- The Cherno: C++-videosarja. YouTube. https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb
- Claude (Anthropic), tekoälyavustaja: apuna vaiheittaisessa ohjeistuksessa ja virheiden selvittämisessä.
