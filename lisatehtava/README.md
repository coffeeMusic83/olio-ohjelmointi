# Lisätehtävä – Matkustamisen hiilidioksidipäästöt

C++-konsolisovellus, joka vertailee lentokoneella ja sähköjunalla matkustamisen kasvihuonekaasupäästöjä
edestakaisella matkalla Oulusta eurooppalaiseen pääkaupunkiin. Lisäksi ohjelma laskee, kuinka suuret
päästöt syntyisivät, jos jokainen suomalainen (5 652 881 henkilöä) tekisi saman matkan.

## Ohjelman toiminta

1. Ohjelma näyttää listan kymmenestä pääkaupungista, ja käyttäjä valitsee kohteen numerolla.
2. Valitun kohteen edestakaisen lento- ja junamatkan pituudet haetaan `Destination`-oliosta.
3. Päästöt lasketaan `Transport`-olioiden jäsenfunktioilla: matkan pituus × päästökerroin
   (lentokone 0,13 ja sähköjuna 0,02 kg CO₂e / matkustajakilometri).
4. Koko Suomen päästöt saadaan kertomalla yhden matkustajan päästöt väkiluvulla.
5. Tulokset tulostetaan rinnakkain: yhden matkustajan päästöt kilogrammoina ja koko väestön päästöt tonneina.

## Luokkakaaviot

```mermaid
classDiagram
    class Destination {
        -string name
        -int flightKm
        -int trainKm
        +Destination(string n, int flight, int train)
        +getName() string
        +getFlightKm() int
        +getTrainKm() int
    }
    class Transport {
        -string name
        -double emissionFactor
        +Transport(string n, double factor)
        +getName() string
        +emissionsPerPerson(int km) double
        +emissionsForPopulation(int km, int population) double
    }
```

- **Destination** kuvaa yhtä matkakohdetta: sen nimen sekä edestakaisen lento- ja junamatkan pituuden.
- **Transport** kuvaa kulkuneuvoa ja sen päästökerrointa. Päästöjen laskenta on tämän luokan jäsenfunktioissa.
  `emissionsForPopulation` hyödyntää `emissionsPerPerson`-funktiota, joten laskukaava on kirjoitettu vain yhteen paikkaan.

`main` luo kymmenen `Destination`-oliota `vector`-taulukkoon sekä kaksi `Transport`-oliota (lentokone ja juna),
ja yhdistää niiden tiedot laskennassa.

## Tulos, kun kohteeksi valitaan Oslo

![Ohjelman tulos Oslolle](oslo_tulos.png)

## Lähteet

- Opettajan kurssimateriaali: Tehtävä: Matkustamisen hiilidioksidipäästöt. Olio-ohjelmointi, Oulun ammattikorkeakoulu.
- Learn C++. https://www.learncpp.com/
- The Cherno: C++-videosarja. YouTube. https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb
- Claude (Anthropic), tekoälyavustaja: apuna luokkasuunnittelussa, vaiheittaisessa ohjeistuksessa ja virheiden selvittämisessä.
