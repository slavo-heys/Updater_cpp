#include<iostream>
#include<string>

using namespace std;

void wyczysc_ekran(){
    // Funkcja do czyszczenia ekranu
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void update_system(){
    // Funkcja do aktualizacji systemu
    printf("Update systemu...\n");
    printf("======================\n\n");
    // Sprawdzanie czy system to Linux
    #ifdef __linux__
        system("sudo apt update");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
        printf("\n\nUpdate Systemu - zakończona.\n");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
    #else
        printf("Funkcja aktualizacji systemu jest dostępna tylko na systemach Linux.\n");
    #endif
}

void upgrade_system(){
    // Funkcja do ulepszania systemu
    printf("Upgrade Ssystemu...\n");
    printf("====================\n\n");
    // Sprawdzanie czy system to Linux
    #ifdef __linux__
        system("sudo apt upgrade -y");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
        printf("\n\nUgrade Systemu zakończone.\n");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
    #else
        printf("Funkcja ulepszania systemu jest dostępna tylko na systemach Linux.\n");
    #endif
}   

void autoremove_system(){
    // Funkcja do usuwania niepotrzebnych pakietów
    printf("Autoremove Systemu...\n");
    printf("======================\n\n");
    // Sprawdzanie czy system to Linux
    #ifdef __linux__
        system("sudo apt autoremove -y");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
        printf("\n\nAutoremove Systemu zakończone.\n");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
    #else
        printf("Funkcja autoremove jest dostępna tylko na systemach Linux.\n");
    #endif
}   

void autoclean_system(){
    // Funkcja do czyszczenia niepotrzebnych plików
    printf("Autoclean Systemu...\n");
    printf("=====================\n\n");
    // Sprawdzanie czy system to Linux
    #ifdef __linux__
        system("sudo apt autoclean -y");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
        printf("\n\nAutoclean Systemu zakończone.\n");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
    #else
        printf("Funkcja autoclean jest dostępna tylko na systemach Linux.\n");
    #endif
}   

void full_upgrade_system(){
    // Funkcja do pełnej aktualizacji systemu
    printf("Full Upgrade Systemu...\n");
    printf("========================\n\n");
    // Sprawdzanie czy system to Linux
    #ifdef __linux__
        system("sudo apt full-upgrade -y");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
        printf("\n\nFull Upgrade Systemu zakończone.\n");
        // pause 2sek
        system("sleep 2");
        wyczysc_ekran();
    #else
        printf("Funkcja full upgrade jest dostępna tylko na systemach Linux.\n");
    #endif
}

void all_in_one_system(){
    // Funkcja do wykonania wszystkich operacji
    update_system();
    upgrade_system();
    autoremove_system();
    autoclean_system();
}

void full_all_in_one_system(){
    // Funkcja do wykonania wszystkich operacji z full-upgrade
    update_system();
    full_upgrade_system();
    autoremove_system();
    autoclean_system();
}

void menu(){
    // Deklaracja zmiennych
    string linia = string(100, '=');
    int szerokosc{102};
    string wybor;
// Wyczyszczenie ekranu
    wyczysc_ekran();

// Wydrukowanie na ekranie
    printf("+%s+\n", linia.c_str());
    printf("|%*s|\n", (szerokosc - 2), "");
    printf("|%*s MENU GŁÓWNE %*s|\n", ((szerokosc /2)-7), "", ((szerokosc /2)-8), "");
    printf("|%*s|\n", (szerokosc - 2), "");
    printf("+%s+\n", linia.c_str());
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "1. Update Systemu", (szerokosc / 2)-4, "5. FullUpgrade Systemu");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "2. Upgrade Systemu", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "3. Autoremove", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "4. Autoclean", (szerokosc / 2)-4, "");
    printf("| %-*s | %-*s |\n", (szerokosc / 2)-3, "", (szerokosc / 2)-4, "");
    printf("+%s+\n", linia.c_str());
    printf("| %-*s |\n", (szerokosc)-4, "");
    printf("| %-*s |\n", (szerokosc)-4, "6. All in One (Update, Upgrade, Autoremove, Autoclean)");
    printf("| %-*s |\n", (szerokosc)-4, "");
    printf("| %-*s |\n", (szerokosc)-4, "7. All in One FullUpgrade  (Update, Fuul-Upgrade, Autoremove, Autoclean)");
    printf("| %-*s |\n", (szerokosc)-4, "");
    printf("+%s+\n", linia.c_str());
    printf("| %-*s |\n", (szerokosc)-4, "");
    printf("| %-*s |\n", (szerokosc)-3, "0. Wyjście z programu");
    printf("| %-*s |\n", (szerokosc)-4, "");
    printf("+%s+\n\n", linia.c_str());
    // Pobranie wyboru od użytkownika
    printf("Wybierz opcję z menu: ? ");
    getline(cin>>ws, wybor);
    // logika wyboru
    if(wybor == "0"){
        wyczysc_ekran();
        printf("Zamykam program...\n");
        exit(0);
    } else if(wybor == "1"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        update_system();
    } else if(wybor == "2"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        upgrade_system();
    } else if(wybor == "3"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        autoremove_system();
    } else if(wybor == "4"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        autoclean_system();
    } else if(wybor == "5"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        full_upgrade_system();
    } else if(wybor == "6"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        all_in_one_system();
    } else if(wybor == "7"){
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        full_all_in_one_system();
    } else {
        wyczysc_ekran();
        printf("Wybrałeś opcję: %s\n", wybor.c_str());
        // Tutaj można dodać dalszą logikę obsługi wybranej opcji
    }
}

int main(){
    menu();
    return 0;
}