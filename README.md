# Library-Management-System

Sistem per menaxhimin e bibliotekes i shkruar ne **C++**, i zhvilluar ne ekip duke perdorur **Git** dhe **GitHub** (branches, pull requests dhe code review).

## Pershkrimi
Programi funksionon ne terminal permes nje menyje. Lejon shtimin, shfaqjen, editimin dhe fshirjen e librave, kerkimin sipas titullit ose autorit, huazimin dhe kthimin e librave, si dhe kontrollimin e disponueshmerise. Librat ruhen ne fajll, keshtu qe nuk humbin kur mbyllet programi.

## Funksionalitetet
- Shtimi, shfaqja, editimi dhe fshirja e librave
- Kerkimi sipas titullit (nuk varet nga shkronjat e medha/vogla, punon edhe me pjese te fjales)
- Kerkimi sipas autorit
- Huazimi dhe kthimi i librave
- Kontrollimi i disponueshmerise se nje libri
- Ruajtja e librave ne fajll (`data/books.txt`) dhe ngarkimi automatik kur hapet programi

## Struktura e projektit
```
Library-Management-System/
├── src/
│   ├── main.cpp       # menyja kryesore
│   ├── Book.h         # struktura Book
│   ├── Library.h/.cpp # shtim, shfaqje, editim, fshirje
│   ├── Search.h/.cpp  # kerkimi sipas titullit dhe autorit
│   ├── Borrow.h/.cpp  # huazimi, kthimi, disponueshmeria
│   ├── Storage.h/.cpp # ruajtja dhe ngarkimi nga fajlli
│   └── Utils.h        # funksione ndihmese per input
├── data/
│   └── books.txt      # te dhenat e librave
├── .gitignore
└── README.md
```

## Si ta kompilosh dhe ta ekzekutosh
Kerkohet kompilatori `g++`. Nga folderi kryesor i projektit:

```bash
g++ src/*.cpp -o library
```

Ekzekutimi:

```bash
# Windows (PowerShell)
.\library.exe

# Linux / macOS
./library
```

Programi duhet te ekzekutohet nga folderi kryesor, qe ta gjeje `data/books.txt`.

## Si ta perdoresh
Pas hapjes shfaqet menyja:

```
===== LIBRARY MANAGEMENT SYSTEM =====
1. Shto liber
2. Shfaq librat
3. Edito liber
4. Fshi liber
5. Kerko sipas titullit
6. Kerko sipas autorit
7. Huazo liber
8. Ktheje liber
9. Kontrollo disponueshmerine
0. Dil
```

Zgjidh nje opsion duke shkruar numrin dhe duke shtypur Enter. Per te ruajtur librat dhe per te dale, shkruaj `0`.

## Formati i te dhenave
Cdo liber ruhet ne nje rresht te `data/books.txt`:

```
id|titulli|autori|disponueshmeria
1|Hamleti|William Shakespeare|1
```
`1` = ne dispozicion, `0` = i huazuar.

## Anetaret e ekipit
| Anetari | Roli |
|---|---|
| Rajhana Spahiu | Udheheqese e projektit: repository, struktura e programit, menaxhimi i librave, menyja, integrimi dhe kontrolli i kodit |
| Omer Rexhepi | Kerkimi sipas titullit dhe autorit, huazimi i librave |
| Eljana Cela | Kthimi i librave, kontrollimi i disponueshmerise |
| Edonis Heta | Ruajtja dhe ngarkimi i te dhenave, README dhe testimi |

## Si te kontribuosh
1. Merr versionin e fundit: `git checkout main` dhe `git pull`
2. Krijo branch te ri: `git checkout -b feature/emri-i-funksionit`
3. Bej ndryshimet dhe commit me mesazh te qarte: `git commit -m "Add ..."`
4. Dergo branch-in: `git push -u origin feature/emri-i-funksionit`
5. Hap **Pull Request** drejt `main`
6. Udheheqesja e projektit e shikon kodin (code review) dhe e bashkon (merge)

Askush nuk ben push direkt ne `main`.

## Testimi
Funksionalitetet jane testuar manualisht:
- Shtimi, editimi dhe fshirja e librave
- Kerkimi me shkronja te vogla, te medha dhe pjese te fjales
- Huazimi i nje libri te huazuar tashme dhe kthimi i nje libri qe nuk eshte huazuar
- Ruajtja ne fajll dhe ngarkimi pas rihapjes se programit
- Hapja e programit kur `books.txt` eshte bosh ose mungon
- Input i pavlefshem (shkronja ne vend te numrit)