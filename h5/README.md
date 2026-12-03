# H5 – Osoitin, referenssi ja olio argumenttina

Tehtävässä verrataan osoitinta (`int *pointerA`) ja referenssiä (`int &refA`):
osoittimella on oma muistipaikkansa ja sen voi vaihtaa osoittamaan toiseen muuttujaan,
referenssi on vain toinen nimi alkuperäiselle muuttujalle eikä sitä voi vaihtaa.

Lisäksi `ClassA1` saa `ClassB`-olion **kopiona**, joten sen muutokset eivät näy alkuperäisessä
oliossa, kun taas `ClassA2` saa olion **referenssinä**, joten sen muutokset näkyvät myös alkuperäisessä.

Havainnot on kirjattu myös `main.cpp`:n kommentteihin.

## Lähteet

- Opettajan kurssimateriaali: Muistiosoite, osoitin ja referenssi; Olio argumenttina; Referenssi argumenttina. Olio-ohjelmointi, Oulun ammattikorkeakoulu. (luettu 2.12.2026)
- Learn C++. Chapter 12: Compound Types: References and Pointers (12.3 Lvalue references,
  12.5 Pass by lvalue reference, 12.7 Introduction to pointers). https://www.learncpp.com/ (luettu 2.12.2026)
- The Cherno: C++-videosarja. YouTube. https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb
- Claude (Anthropic), tekoälyavustaja: apuna vaiheittaisessa ohjeistuksessa ja virheiden selvittämisessä. (käytetty 2.–3.12.2026)
