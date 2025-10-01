Train Manager
=======================================

Funktionale Anforderungen
-------------------------

Implementieren Sie ein Programm (Kommandozeilentool), das zur Verwaltung von Zügen eingesetzt werden kann. Das Programm soll dem Schienenbetreiber helfen den Überblick über die aktuell fahrenden Züge und deren Ladung zu behalten. Mit Hilfe eines Dialogs sollen Züge und Waggons hinzugefügt, entfernt und aufgelistet werden können.

Ein Zug soll folgenden Aufbau haben:

- Zug
    - Zugnummer: Alphanumerische Bezeichnung (z.B. EZ295)
    - Art des Zugfahrzeug: Elektro oder Diesel
    - Waggons: Beliebig viele Waggons (siehe nächsten Abschnitt für deren Eigenschaften)

Die Waggons eines Zuges unterscheiden sich in zwei Klassen (Passagierwaggon und Güterwagon) und im Fall der Güterwagons in zwei weitere Unterklassen (Container, Rohstoff [z.B. Kohle oder Gas])). Ein Zug kann beliebige Kombinationen von Waggons mitführen.

Die verschiedenen Waggonklassen und Unterklassen sollen folgende Attribute haben:

- Alle Waggons
    - Gewicht in kg
    - Länge in m

- Passagierwaggon
    - Anzahl der Sitzplätze

- Güterwagons
    - Kundenname

- Containerwaggon
    - Containernummer: Alphanumerischer Code (z.B. X98FGH)

- Rohstoffwaggon
    - Bezeichnung des Rohstoffs (z.B. Kohle, Diesel, CO2)

Entwerfen Sie eine geeignete Datenstruktur zur Repräsentation eines Zuges auf Basis dieser Informationen und eine weitere Datenstruktur zur Verwaltung einer beliebigen Anzahl von Zügen.

Folgende Grundfunktionen soll das Programm bieten:

- Erstellen eines Zuges mit den oben genannten Attributen.
- Hinzufügen einer beliebigen Anzahl an Waggons vom Typ Passagierwaggon, Containerwaggon oder Rohstoffwaggon mit den oben genannten Attributen, zu einem bestehenden Zug.
- Entfernen eines Waggons bei einem bestehenden Zug.
- Entfernen eines kompletten Zuges.
- Übersicht aller Züge (nur Auflistung von "Zugnummer" und "Art des Zugfahrzeugs").
- Detailansicht eines bestimmten Zuges anhand der Zugnummer (Auflistung aller Zugattribute und Auflistung alles Waggons mit deren Attributen).

Zur Realisierung der Funktionen soll das Programm ein textbasiertes Menü bereitstellen.

Das persistente Speichern der Zuginformationen ist **nicht** erforderlich.

Beim Start des Programms ist die Zugdatenbank leer. Beim Beenden des Programms geht die Zugdatenbank verloren.

Technische Anforderungen
------------------------
- Implementierung in modernem C++
- Buildmanagement mit CMake
- Fehlerbehandlung mit Hilfe von Exceptions
- Verwendung folgender Technologien an geeigneten Stellen
    - Vererbung und virtuelle Funktionen
    - Container aus der C++ Standardbibliothek
    - Smartpointer
- Der Quelltext des Programms sollte folgende Eigenschaften vorweisen:
    - Sinnvolle Aufteilung in verschiedene Header und Sourcedateien
    - Klassen-, Variablen- und Funktionsbezeichner mit aussagekräftigen Namen auf Englisch
    - Einheitlicher Klammerstil (z.B. K&R)
    - Verwendung von CamelCase oder SnakeCase bei Bezeichnern

