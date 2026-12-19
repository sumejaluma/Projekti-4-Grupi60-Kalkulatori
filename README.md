# Projekti 4 – Kalkulatori – Grupi 60

## Përshkrimi i projektit

Ky projekt paraqet një kalkulator të thjeshtë të zhvilluar në gjuhën programuese C++. Programi mundëson kryerjen e katër operacioneve themelore matematikore përmes një menyje interaktive në terminal.

Qëllimi i projektit është praktikimi i funksioneve në C++ dhe bashkëpunimi në grup duke përdorur GitHub.

## Funksionalitetet

- Mbledhja e dy numrave.
- Zbritja e dy numrave.
- Shumëzimi i dy numrave.
- Pjesëtimi i dy numrave.
- Kontrollimi i pjesëtimit me zero.
- Trajtimi i zgjedhjeve të pavlefshme numerike.
- Përpunimi i numrave negativë dhe dhjetorë.

## Anëtarët e grupit dhe kontributet

| Anëtari | Kontributi | Branch |
|---------|------------|--------|
| Altin Vrellaku | Implementimi i mbledhjes | mbledhja |
| Enes Jashari | Implementimi i zbritjes | zbritja |
| Dea Gubetini | Implementimi i shumëzimit | shumezimi |
| Sumeja Luma | Implementimi i pjesëtimit dhe kontrollimi i pjesëtimit me zero | pjesetimi |

Secili anëtar ka kontribuar në zhvillimin e një funksioni dhe integrimin e tij në programin kryesor.

## Teknologjitë e përdorura

- C++
- Visual Studio Code
- Git
- GitHub
- Kompiluesi g++

## Struktura e projektit

| Fajlli | Përshkrimi |
|--------|------------|
| main.cpp | Programi kryesor, menyja dhe zgjedhja e operacioneve |
| mbledhja.cpp | Funksioni i mbledhjes |
| zbritja.cpp | Funksioni i zbritjes |
| shumezimi.cpp | Funksioni i shumëzimit |
| pjesetimi.cpp | Funksioni i pjesëtimit |
| README.md | Dokumentimi i projektit |

## Bashkëpunimi në GitHub

Gjatë zhvillimit të projektit janë përdorur:

- Branches – për zhvillimin individual të funksioneve.
- Commits – për regjistrimin e ndryshimeve.
- Push dhe Pull – për shkëmbimin dhe përditësimin e kodit.
- Pull Requests – për propozimin e ndryshimeve.
- Code Review dhe Approve – për rishikimin e kodit.
- Merge – për bashkimin e ndryshimeve në branch-in main.

## Klonimi i projektit

```bash
git clone https://github.com/sumejaluma/Projekti-4-Grupi60-Kalkulatori.git
cd Projekti-4-Grupi60-Kalkulatori
```

## Kompilimi i programit

Për macOS:

```bash
g++ main.cpp mbledhja.cpp zbritja.cpp shumezimi.cpp pjesetimi.cpp -o kalkulatori
```

Për Windows:

```bash
g++ main.cpp mbledhja.cpp zbritja.cpp shumezimi.cpp pjesetimi.cpp -o kalkulatori.exe
```

## Ekzekutimi i programit

Në macOS:

```bash
./kalkulatori
```

Në Windows (PowerShell):

```powershell
.\kalkulatori.exe
```

Pas ekzekutimit, përdoruesi zgjedh operacionin nga menyja dhe shkruan dy numra. Programi thërret funksionin përkatës dhe shfaq rezultatin.

## Testimi i programit

| Testimi | Zgjedhja | Numrat | Rezultati | Statusi |
|---|---|---|---|---|
| Mbledhja | 1 | 10, 2 | 12 | Kaloi |
| Zbritja | 2 | 10, 2 | 8 | Kaloi |
| Shumëzimi | 3 | 10, 2 | 20 | Kaloi |
| Pjesëtimi | 4 | 10, 2 | 5 | Kaloi |
| Pjesëtimi me zero | 4 | 10, 0 | Mesazh gabimi | Kaloi |
| Zgjedhja e gabuar | 5 | 10, 2 | Mesazh gabimi | Kaloi |
| Numrat negativë | 1 | -5, 2 | -3 | Kaloi |
| Numrat dhjetorë | 4 | 5, 2 | 2.5 | Kaloi |

Të gjitha tetë rastet e testimit janë përfunduar me sukses.

## Përfundimi

Përmes këtij projekti kemi praktikuar programimin në C++, ndarjen e kodit në funksione, testimin e programit, menaxhimin e versioneve dhe bashkëpunimin në grup duke përdorur Git dhe GitHub.