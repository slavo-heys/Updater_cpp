# start.cpp — Instrukcje kompilacji i uruchamiania

Plik `start.cpp` to prosty program C++. Poniżej znajdziesz przykładowe polecenia kompilacji i uruchamiania dla popularnych systemów i kompilatorów.

**Uwaga:** Nazwy plików wykonywalnych i składnia poleceń mogą różnić się w zależności od systemu. Na Windowsie często dodawane jest rozszerzenie `.exe`.

**Kompilacja**

- **Linux (g++)**: (GCC/G++)

```bash
# optymalna wersja
g++ -std=c++17 -O2 -o start start.cpp

# wersja debugowa (z symbolami debugowania i włączonymi warningami)
g++ -std=c++17 -g -O0 -Wall -Wextra -o start start.cpp
```

- **macOS (clang++)**:

```bash
clang++ -std=c++17 -O2 -o start start.cpp
```

- **Windows (MinGW / MSYS2, g++)**:

```bash
# w MinGW/MSYS2
g++ -std=c++17 -O2 -o start.exe start.cpp
```

- **Windows (MSVC — Developer Command Prompt)**:

```bat
rem Otwórz "Developer Command Prompt for VS"
cl /EHsc /std:c++17 /O2 start.cpp /Fe:start.exe
```

- **WSL (Windows Subsystem for Linux)**: użyj poleceń Linux (`g++`) w środowisku WSL.

- **CMake (minimalny przykład)**

Jeśli wolisz budować przez CMake, utwórz `CMakeLists.txt` w tym samym katalogu i uruchom polecenia:

```bash
cmake -S . -B build
cmake --build build --config Release
# plik wykonywalny znajdziesz w katalogu build (np. build/start)
```

**Uruchamianie**

- Linux/macOS/WSL:

```bash
./start
```

- Windows (cmd / PowerShell):

```powershell
.\start.exe
```

**Uprawnienia (Linux/macOS)**

Jeśli plik nie jest wykonywalny, nadaj prawa:

```bash
chmod +x start
```

**Debug / pomocne opcje**

- Dodaj `-Wall -Wextra` do polecenia kompilacji, żeby włączyć większość ostrzeżeń.
- Użyj `-g` aby dodać symbole debugowania i uruchom program pod `gdb` lub `lldb`.

**Typowe problemy i wskazówki**

- Jeśli kompilator zgłasza błąd składni — sprawdź dokładnie treść komunikatu i numer linii.
- Na Windowsie pamiętaj o `cl` w Dev Prompt lub instalacji MinGW/MSYS2, by mieć `g++`.
- Jeżeli plik źródłowy używa funkcji specyficznych dla nowszych standardów C++, dodaj właściwy przełącznik `-std=c++2a` / `-std=c++20` itp.

---

Jeśli chcesz, mogę też:

- Dodać prosty `Makefile` lub `CMakeLists.txt` dopasowany do tego projektu.
- Skomitować zmiany do lokalnego repozytorium Git (jeśli chcesz).
- Uruchomić skompilowany program i pokazać wynik.
