# H6b – Qt-konsolisovellus: signaalit ja slotit (ExampleClass)

Qt Console Application, jossa luokka `ExampleClass` periytyy `QObject`-luokasta ja käyttää
`Q_OBJECT`-makroa, jotta Qt:n signal/slot-mekanismi on käytettävissä.

- Muodostimessa signaali `readyToSay()` kytketään `connect`-kutsulla slottiin `sayHelloSlot()`.
- `startToWait()` odottaa sekunnin (`QThread::msleep`) ja lähettää signaalin (`emit readyToSay()`).
- Slotti tulostaa `qDebug`:lla tekstin "Terve".

Tuloste:

```
Start
End
Terve
```

"Start" ja "End" tulostuvat olion luonnissa (muodostin), "Terve" vasta kun signaali on lähetetty.
Signaalin toteutusta ei kirjoiteta itse, vaan Qt:n moc-työkalu generoi sen `Q_OBJECT`-makron perusteella.

## Lähteet

- Opettajan kurssimateriaali: Harjoitus 6b (Qt-konsolisovellus), signal/slot-mekanismi. Olio-ohjelmointi, Oulun ammattikorkeakoulu.
- Peatutor: Qt. https://peatutor.com/qt/
- Peatutor: Signal ja slot. https://peatutor.com/qt/signal_slot.php
- Learn C++. Chapter 24: Inheritance (24.2 Basic inheritance in C++, 24.4 Constructors and initialization of derived classes). https://www.learncpp.com/
- The Cherno: C++-videosarja. YouTube. https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb
- Claude (Anthropic), tekoälyavustaja: apuna vaiheittaisessa ohjeistuksessa ja virheiden selvittämisessä.
