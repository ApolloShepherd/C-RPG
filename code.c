#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <wchar.h>
#include <locale.h>
#include "shared.h"

#include "title_slots.h"

struct books
{
    int s1;
    int sm;
    int a1;
    int am;
    int w1;
    int wm;
    int amount;
    
};
typedef struct books Books;


void worlds_map(int wn);
void world_1(int wn);
void world_2(int wn);
void world_3(void);
void world_4(void);
void world_5(void);
void world_6(void);
void world_7(void);

void play(int slot_num, Playdata Play_Data);
void fighter(Playdata PD);

////    ROLE CHOICE
//
//void dsR(int number_of_seconds)
//{
//    // Converting time into milli_seconds 
//    int milli_seconds = 1000 * number_of_seconds;
//
//    // Storing start time 
//    clock_t start_time = clock();
//
//    // looping till required time is not achieved 
//    while (clock() < start_time + milli_seconds)
//        ;
//}
//void dmR(int number_of_milliseconds)
//{
//    // Converting time into milli_seconds 
//    int milli_seconds = number_of_milliseconds;
//
//    // Storing start time 
//    clock_t start_time = clock();
//
//    // looping till required time is not achieved 
//    while (clock() < start_time + milli_seconds)
//        ;
//}
//
//int get_size_of_c_stringROLE(char str[]) {
//    int i = 0;
//    while (str[i] != '\0') {
//        i++;
//    }
//    return i++;
//}
//
//void printcomic(char text[])
//{
//    int sot = get_size_of_c_string(text);
//
//    int i = 0;
//    while (i != sot)
//    {
//        printf("%c", text[i]);
//        dmR(90);
//        i++;
//    }
//}
//
//void choose_role(void)
//{
//    for (int i = 0; i != 6; i++)
//    {
//        printf("                         \n");
//        printf("               *        \n");
//        printf("            *  **        \n");
//        printf("            ***          \n");
//        printf("           **  *          \n");
//        printf("         _____                \n");
//        printf("         |   |              \n");
//        printf("      ___|___|___________________                  \n");
//        printf("     /                           \\             \n");
//        printf("    /_____________________________\\            \n");
//        printf("      |                         |             \n");
//        printf("      |   _____     _____       |              \n");
//        printf("      |  | o o |   |__|__|      |              \n");
//        printf("      |  | o o |   |__|__|      |              \n");
//        printf("      |  |    '|                |              \n");
//        printf("______|__|_____|________________|______________\n");
//        dmR(500);
//        cls();
//        printf("                         \n");
//        printf("             *         \n");
//        printf("            *         \n");
//        printf("          * *          \n");
//        printf("           * *           \n");
//        printf("         _____                \n");
//        printf("         |   |              \n");
//        printf("      ___|___|___________________                  \n");
//        printf("     /                           \\             \n");
//        printf("    /_____________________________\\            \n");
//        printf("      |                         |             \n");
//        printf("      |   _____     _____       |              \n");
//        printf("      |  | o o |   |__|__|      |              \n");
//        printf("      |  | o o |   |__|__|      |              \n");
//        printf("      |  |    '|                |              \n");
//        printf("______|__|_____|________________|______________\n");
//        dmR(500);
//        cls();
//    }
//
//    printf("                         \n");
//    printf("               *        \n");
//    printf("            *  **        \n");
//    printf("            ***          \n");
//    printf("           **  *          \n");
//    printf("         _____                \n");
//    printf("         |   |              \n");
//    printf("      ___|___|___________________                  \n");
//    printf("     /                           \\             \n");
//    printf("    /_____________________________\\            \n");
//    printf("      |                         |             \n");
//    printf("      |   _____     _____       |              \n");
//    printf("      |  | o o |   |__|__|      |              \n");
//    printf("      |  | o o |   |__|__|      |              \n");
//    printf("      |  |    '|                |              \n");
//    printf("______|__|_____|________________|______________\n");
//    dmR(500);
//    cls();
//
//}

int main(int argc, char* argv[]) {
    Playdata PD;
    //FILE* p;
    //p = fopen("SlotEx.txt", "r+");
    //if (p == NULL)
    //{
    //    printf("AHHH!!!!");
    //}
    //fclose(p);

    

    while (1)
    {
        int TERMINATE = main_title();
        if (TERMINATE == 1)
        {
            return 0;
        }
        
        //main intro menu
        int slot_num = 0;
        int user_input = 0;
        int user_input2 = 4;
        while (user_input != 4)
        {
            int yn1 = print_slot(1);
            int yn2 = print_slot(2);
            int yn3 = print_slot(3);

            printf("To go back to the main title     press 4.\n\n");

            user_input = choose_slots();
            cls();

            switch (user_input)
            {
            case 4:

                break;
            default:
                PD = print_slot2(user_input);
                switch (user_input)
                {
                case 1:
                    slot_num = yn1;

                    user_input2 = options_for_slot(yn1);
                    break;
                case 2:
                    slot_num = yn2;

                    user_input2 = options_for_slot(yn2);
                    break;
                case 3:
                    slot_num = yn3;
                    user_input2 = options_for_slot(yn3);
                    break;
                }
                switch (slot_num)
                {
                case 0:
                    switch (user_input2)
                    {
                    case 1:

                        cls();
                        initialize_save_slots(user_input);
                        break;
                    case 4:
                        break;
                    }

                    break;
                case 1:
                    switch (user_input2)
                    {
                    case 1:
                        play(user_input, PD);
                        break;
                    case 2:
                        cls();
                        initialize_save_slots(user_input);
                        break;
                    }
                    break;
                }
                break;
            }
            cls();
        }


    }
    //printf("Type the number in the top left corner to select it.   ");

    //choose_faces_screen();
    //printf("\n\n\n\n");
    //choose_warrior_screen_ex();
    return 0;}
// +48

void worlds_map(int wn)
{   
    setlocale(LC_CTYPE, "");

    wchar_t arr[7];
    for (int i = 0; i != 7; i++)
    {
        switch (i < wn)
        {
            case 1:
                arr[i] = 0x30 + i;
                break;
            case 0:
                arr[i] = 0x2588;
                break;
            default:
                arr[i] = 0x3F;
                break;
        }
    }
    
    
    wprintf(L"                                                \n");
    wprintf(L"                       +        %lc%lc %lc%lc                       \n", cr, cr, cr, cr);
    wprintf(L"               \\\\      |        %lc%lc%lc%lc%lc                         \n", cr, cr, hl, cr, cr);
    wprintf(L"                \\\\    / \\        %lc%lc%lc                 \n", vl, arr[6], vl);
    wprintf(L"                 \\\\   |_|       %lc%lc%lc%lc%lc                          \n", cr, cr, hl, cr, cr);
    wprintf(L"                +-||-+| |       %lc%lc %lc%lc                       \n", cr, cr, cr, cr);
    wprintf(L"                | OO || |+---+               %lc%lc%lc            \n", dr, hl, dl);
    wprintf(L"                |    +---+ O |               %lc%lc%lc \n", vl, arr[5], vl);
    wprintf(L"                |  O   _   O |               %lc%lc%lc         \n", ur, hl, ul);
    wprintf(L"                |  O  / \\  O |            ____                             \n");
    wprintf(L"              __|____|___|___|__       __/    \\___      %lc%lc%lc                 \n", dr, hl, dl);
    wprintf(L"              \\             ___/      /  \\     /__)     %lc%lc%lc         \n", vl, arr[4], vl);
    wprintf(L"               \\  /\\      _/  |       \\___\\___/         %lc%lc%lc                  \n", ur, hl, ul);
    wprintf(L"               |\\/  \\  /\\/|   |                         ___                      \n ");
    wprintf(L"               |   | \\/   |   |                        /   \\                    \n");
    wprintf(L"                   |      |                           /\\___/\\                 \n");
    wprintf(L"                          |                       +--/       \\                 \n");
    wprintf(L"                                                  |-/         \\                  \n");
    wprintf(L"                                                  |/  %lc%lc%lc      \\               \n", dr, hl, dl);
    wprintf(L"        **                                        /   %lc%lc%lc       \\ \n", vl, arr[3], vl);
    wprintf(L"       **                                   0    /    %lc%lc%lc        \\  \n", ur, hl, ul);
    wprintf(L"   ___|_                              __0__000__/                 \\     \n");
    wprintf(L"  /_____\\      _ _ _     |     |     /                             \\       \n");
    wprintf(L"  | O O |     ( ) ) )  |_|_| |_|_|  /    %lc%lc%lc                        \\         \n", dr, hl, dl);
    wprintf(L"__|_____|______|_|_|_____|_____|___/     %lc%lc%lc                       \\ \n", vl, arr[2], vl);
    wprintf(L"                                         %lc%lc%lc               \n", ur, hl, ul);
    wprintf(L"                %lc%lc%lc        %lc%lc%lc                          \n", dr, hl, dl, dr, hl, dl);
    wprintf(L"                %lc%lc%lc        %lc%lc%lc                             \n", vl, arr[0], vl, vl, arr[1], vl);
    wprintf(L"                %lc%lc%lc        %lc%lc%lc                              \n", ur, hl, ul, ur, hl, ul);
}
void world_1(int wn)
{
    wchar_t arr[7];
    for (int i = 0; i != 3; i++)
    {
        switch (i < wn)
        {
            case 1:
                arr[i] = 0x30 + (i + 1);
                break;
            case 0:
                arr[i] = 0x2588;
                break;
            default:
                arr[i] = 0x3F;
                break;
        }
    }
    printf("              ___________      \n");
    printf("            _/           \\_                                                                            \n");
    printf("          _/   ___________ \\_                                        \\\\\\          X           \\\\\\ \n");
    printf("         /    |   _   _   |  \\                                        \\\\\\       __|__         \\\\\\ \n");
    printf("        |     |  |_| |_| /    |                                       ///      / ___ \\        /// \n");
    printf("         \\_   |_________|   _/                                       ///      / | * | \\      ///  \n");
    printf("           \\_             _/                                         \\\\\\     /|_|___|_|\\     \\\\\\ \n");
    printf("             \\___    ____/            ____________                |_|X|X|_|   |       |   |_|X|X|_|  \n");
    printf("               | \\__/  |              |    ___   |                  |   |     |   0   |     |   |      \n");
    printf("               |   0   |              |   |_|_|  |                    | 0 |_____|_______|_____| 0 |  \n");
    printf("    _  _  _ _  |   _   |  _  _  _  _  |  _       |     _  _  _  _ _ |   |        ___        |   |   _   _ _   \n");
    printf("   ( )( )( ( )/   |o|   \\( )( )( )( ) | |o|      |    ( )( )( )( ) )| 0 |   0   | o |   0   | 0 |  ( ) ( ) )  \n");
    printf("____|__|__|_|/____|_|____\\|__|__|__|__|_|_|______|_____|__|__|__|_|_|___|_______|___|_______|___|___|___|_|__  \n");
    wprintf(L"\n");
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", dr, hl, dl, dr, hl, dl, dr, hl, dl);
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", vl, arr[0], vl, vl, arr[1], vl, vl, arr[2], vl);
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", ur, hl, ul, ur, hl, ul, ur, hl, ul);
}
void world_2(int wn)
{
     wchar_t arr[7];
    for (int i = 0; i != 3; i++)
    {
        switch (i < wn)
        {
            case 1:
                arr[i] = 0x30 + (i + 1);
                break;
            case 0:
                arr[i] = 0x2588;
                break;
            default:
                arr[i] = 0x3F;
                break;
        }
    }
    printf("                                                                                                                            \n");
    printf("                                                                                                                            \n");
    printf("                                                                                                                                                         \n");
    printf("                                                                                                                                                                                \n");
    printf("              ------.                 ------.                                                                       \\\\\\          X          \\\\\\                  \n");
    printf("                .--  |                  .--  |                                                                       \\\\\\       __|__         \\\\\\         \n");
    printf("                '._.'      ___/\\_       '._.'                          +                                             ///      / ___ \\        ///       \n");
    printf("                          /_*_\\_/              ------.               __|__                                          ///      / | * | \\      ///     \n");
    printf("  ------.           __     \\_/      __           .--  |             __|-|__                                         \\\\\\     /|_|___|_|\\     \\\\\\       \n");
    printf("   .--  |      ____/__\\__         _/__--____     '._.'             _/*|'_-|*\\                                     |_|X|X|_|   |   0   |   |_|X|X|_|                \n");
    printf("   '._.'      /  \\    *   \\      /  \\ *     \\                  __/___|-__|__\\___                                   |   |     |       |     |   |                                         \n");
    printf("              \\_*_____/__/       \\___*___/__/                  |-_  |'___-| _'-|                                   | 0 |_____|_______|_____| 0 |                                  \n");
    printf("     |    |     \\__/  |       |    |   \\__/   |      |       _/|_  '|/   \\|-' _|\\_      |     |     |       |      |   |        ___        |   |                       \n");
    printf("   |_|_||_|_| |_|_| |_|_|   |_|_||_|_||_|_| |_|_|  |_|_|    / *| _- |     | _-'| *\\_  |_|_| |_|_| |_|_|   |_|_|    | 0 |   0   | o |   0   | 0 |            \n");
    printf("_____|____|_____|_____|_______|____|____|_____|______|_____/*__|-___|_____|-___|*__*\\___|_____|_____|_______|______|___|_______|___|_______|___|__________\n");
   wprintf(L"\n");
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", dr, hl, dl, dr, hl, dl, dr, hl, dl);
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", vl, arr[0], vl, vl, arr[1], vl, vl, arr[2], vl);
    wprintf(L"                   %lc%lc%lc                   %lc%lc%lc                                       %lc%lc%lc", ur, hl, ul, ur, hl, ul, ur, hl, ul);
}
void world_3(void)
{

}
void world_4(void)
{

}
void world_5(void)
{

}
void world_6(void)
{

}
void world_7(void)
{

}

void type_runes(int runes)
{
    if (runes < 10)
    {
        printf("%d", runes);
        printf("  ");
        
    }

    if (runes > 9 && runes < 100) 
    {
        printf("%d", runes);
        printf(" ");
        
    }

    if (runes > 99 && runes < 1000)
    {
        printf("%d", runes);
        
        
    }
}

int runes_till(int current_book)
{
    int return_val;
    if (current_book == 0)
    {
        return_val = 24;
    }
    if (current_book == 1)
    {
        return_val = 79;
    }
    if (current_book == 2)
    {
        return_val = 169;
    }
    if (current_book == 3)
    {
        return_val = 329;
    }
    if (current_book == 4)
    {
        return_val = 599;
    }
    if (current_book == 5)
    {
        return_val = 999;
    }
    return return_val;

}

Playdata increase_book(Playdata PD, Books book)
{
    int i = book.amount + 1;
    cls;
     setlocale(LC_CTYPE, "");
    wprintf(L"You have unlocked, ");
    if (i == 1)
    {
        printf("Sword 101!\n");
    }
    if (i == 2)
    {
         printf("Archery 101!\n");
    }
    if (i == 3)
    {
         printf("Sword MasterClass!\n");
    }
    if (i == 4)
    {
        printf("Wizardry 101!\n");
    }
    if (i == 5)
    {
         printf("Archery MasterClass!\n");
    }
    if (i == 6)
    {
         printf("Wizardry MasterClass!\n");
    }
    int Hero_choice = PD.hero_choice;
    if(PD.hero_choice < 3)
    {
        Hero_choice += 1;
    }
    if(PD.hero_choice >= 3)
    {
        Hero_choice += 2;
    }
    print_hero_choice_into_file(Hero_choice, PD.slot);
    PD.hero_choice = Hero_choice;
    printf("Press ENTER to continue!");
    char ENTER;
    scanf("%c", &ENTER);


}

void print_bar(int num)
{
    wchar_t block = 0x2588;
   switch (num)
   {
        case 0:
        wprintf(L"_________|");
        break;
       case 1:
        wprintf(L"%lc________|", block);
       break;
       case 2:
        wprintf(L"%lc%lc_______|", block, block);
       break;
       case 3:
        wprintf(L"%lc%lc%lc______|", block, block, block);
       break;
       case 4:
        wprintf(L"%lc%lc%lc%lc_____|", block, block, block, block);
       break;
       case 5:
        wprintf(L"%lc%lc%lc%lc%lc____|", block, block, block, block, block);
       break;
       case 6:
        wprintf(L"%lc%lc%lc%lc%lc%lc___|", block, block, block, block, block, block);
       break;
       case 7:
        wprintf(L"%lc%lc%lc%lc%lc%lc%lc__|", block, block, block, block, block, block, block);
       break;
       case 8:
        wprintf(L"%lc%lc%lc%lc%lc%lc%lc%lc_|", block, block, block, block, block, block, block, block);
       break;
       case 9:
        wprintf(L"%lc%lc%lc%lc%lc%lc%lc%lc%lc|", block, block, block, block, block, block, block, block, block);
       break;
       case 10:
        wprintf(L"%lc%lc%lc%lc%lc%lc%lc%lc%lc%lc", block, block, block, block, block, block, block, block, block, block);
       break;
   }
}
int find_books_owned(int world)
{
    int returnval;
    if (world == 1)
    {
        returnval = 1;
    }
    if (world == 2)
    {
        returnval = 2;
    }
    if (world == 3)
    {
        returnval = 3;
    }
    if (world == 4)
    {
        returnval = 4;
    }
    if (world == 5)
    {
        returnval = 5;
    }
    if (world == 6)
    {
        returnval = 6;
    }
    if (world == 7)
    {
        returnval = 6;
    }
    return returnval;
}
Books find_books(int i)
{
    Books books;
    if (i == 0)
    {
        books.s1 = 0;
        books.sm = 0;
        books.a1 = 0;
        books.am = 0;
        books.w1 = 0;
        books.wm = 0;
        books.amount = 0;

        return books;
    }
    if (i == 1)
    {
        books.s1 = 1;
        books.sm = 0;
        books.a1 = 0;
        books.am = 0;
        books.w1 = 0;
        books.wm = 0;
        books.amount = 1;

        return books;
    }
    if (i == 2)
    {
        books.s1 = 1;
        books.sm = 0;
        books.a1 = 1;
        books.am = 0;
        books.w1 = 0;
        books.wm = 0;
        books.amount = 2;

        return books;
    }
    if (i == 3)
    {
        books.s1 = 1;
        books.sm = 1;
        books.a1 = 1;
        books.am = 0;
        books.w1 = 0;
        books.wm = 0;
        books.amount = 3;

        return books;
    }
    if (i == 5)
    {
        books.s1 = 1;
        books.sm = 1;
        books.a1 = 1;
        books.am = 0;
        books.w1 = 1;
        books.wm = 0;
        books.amount = 4;

        return books;
    }
    if (i == 7)
    {
        books.s1 = 1;
        books.sm = 1;
        books.a1 = 1;
        books.am = 1;
        books.w1 = 1;
        books.wm = 0;
        books.amount = 5;

        return books;
    }
    if (i == 9)
    {
        books.s1 = 1;
        books.sm = 1;
        books.a1 = 1;
        books.am = 1;
        books.w1 = 1;
        books.wm = 1;
        books.amount = 6;

        return books;
    }
}
int Next_rune_goal_finder(int next_book)
{
    if (next_book == 7)
    {
        next_book = 6;
    }

    if (next_book == 1)
    {}
}
void fighter(Playdata PD)
{
    int end = 1;
    while (end == 1)
    {
    cls;
    //PD.hero_choice = 5;
    Books books;
    const int percent = 37;
    int i;
    int s = 0;
    int a = 0;
    int w = 0;
    int next_rune_goal = Next_rune_goal_finder(books.amount + 1);
    books = find_books(PD.hero_choice);
    wprintf(L"                                                           \n");
    wprintf(L"    __________________________       ____________________________      \n");
    wprintf(L"    |LVL %d /                 |       |    Swordery Stats:       |         \n", PD.hero_choice);
    wprintf(L"    |_____/                  |       |    __________            |         \n");
    wprintf(L"    |                        |       |    ");
    if (books.s1 == 1) { s += 5; }
    if (books.sm == 1) { s += 5; }
    print_bar(s);
    if (s == 10)
    {
        wprintf(L"   %d%lc     |   \n", s * 10, 0x25);
    }
    else 
    {
        wprintf(L"   %d%lc      |   \n", s * 10, 0x25);
    }
    wprintf(L"    |                        |       |    %d of 2 books read     |      \n", s / 5);
    wprintf(L"    |         *   *          |       |                          |          \n");
    wprintf(L"    |  __                __  |       |                          |          \n");
    wprintf(L"    |    \\__   \\__    __/    |       |    Archery Stats:        |         \n");
    wprintf(L"    |                        |       |    __________            |         \n");
    wprintf(L"    |                        |       |    ");
    if (books.a1 == 1) { a += 5; }
    if (books.am == 1) { a += 5; }
    print_bar(a);
    if (a == 10)
    {
        wprintf(L"   %d%lc     |   \n", a * 10, 0x25);
    }
    else 
    {
        wprintf(L"   %d%lc      |   \n", a * 10, 0x25);
    }
    wprintf(L"    |                        |       |    %d of 2 books read     |      \n", a / 5);
    wprintf(L"    |                        |       |                          |          \n");
    wprintf(L"    |                        |       |                          |          \n");
    wprintf(L"    |                        |       |    Wizardry Stats:       |         \n");
    wprintf(L"    |                        |       |    __________            |         \n");
    wprintf(L"    |                        |       |    ");
    if (books.w1 == 1) { w += 5; }
    if (books.wm == 1) { w += 5; }
    print_bar(w);
    if (w == 10)
    {
        wprintf(L"   %d%lc     |   \n", w * 10, 0x25);
    }
    else 
    {
        wprintf(L"   %d%lc      |   \n", w * 10, 0x25);
    }
    wprintf(L"    |                        |       |    %d of 2 books read     |      \n", w / 5);
    wprintf(L"    |________________________|       |__________________________|          \n");
    wprintf(L"                                                            \n");
    wprintf(L"    __________________________       ____________________________  \n");
    wprintf(L"    |  ");
    type_runes(PD.runes);
    int book_count = 0;
    if (books.a1 == 1) { book_count += 1; }
    if (books.am == 1) { book_count += 1; }
    if (books.s1 == 1) { book_count += 1; }
    if (books.sm == 1) { book_count += 1; }
    if (books.w1 == 1) { book_count += 1; }
    if (books.wm == 1) { book_count += 1; }
    
    wprintf(L" Runes             |       |  %d of 6 Books Obtained   |  \n", find_books_owned(PD.world));
    wprintf(L"    |                        |       |  %d of 6 Books Read       |   \n", books.amount);
   // wprintf(L"    |  ");
   /* if (books.w1 == 1) { w += 5; }
    if (books.wm == 1) { w += 5; }
    print_bar(w);
    if (w == 10)
    {
        wprintf(L"  %d%lc      |       |                          | \n", w * 10, 0x25);
    }
    else 
    {
        wprintf(L"  %d%lc        |       |                          | \n", w * 10, 0x25);
    }
    */
    //wprintf(L"    |                        |       |                          | \n");
    int more_than = runes_till(book_count) - PD.runes;
        if (more_than < 0)
        {
            more_than = 0;
        }
    if(book_count != 6)
    {
        wprintf(L"    |  ");
        type_runes(more_than);
        wprintf(L" More Runes Until  |       |                          | \n");
        wprintf(L"    |  You Can Read:         |       |                          |   \n");
        wprintf(L"    |                        |       |                          | \n");
    }
        wprintf(L"    |________________________|       |__________________________| \n");
    printf("| A : Leave the fighter page.\n");
    printf("|");
    if ( more_than == 0 )
    {
        printf(" B : Read New Books.");
    }
    
    printf("\n+-----------------------------");
    printf("Input Here: ");

     char ui;
    scanf("%c", &ui);
    if (ui != 'a' && ui != 'b' && ui != 'c')
    {
        while (ui != 'a' && ui != 'b' && ui != 'c')
        {
            scanf("%c", &ui);
        }
    }
    switch (ui)
    {
        case 'a':
            //game function
            i = 0;
            break;
        case 'b':
            if (more_than == 0)
            {
                PD = increase_book(PD, books);
            }
            
            break;
    }
    }
}
void play(int slot_num, Playdata Play_Data)
{
    Play_Data.slot = slot_num;
    /*
    int end = 0;
    while ( end == 0 )
    {
    cls();
    printf("                                                  \n");
    printf("   Hello, ");
    for (int i = 0; i != 10; i++)
    {
        printf("%c", Play_Data.username[i]);
    }
    printf("!      ");
    int hearts = Play_Data.health;
    int h = hearts;
    while (h != 0)
    {
        printf("(\\/) ");
        h--;
    }
   int extspace1 = 25 - (hearts * 5);
    while (extspace1 != 0)
    {
        printf(" ");
        extspace1--;
    }
    printf("\n                  ");
    h = hearts;
    printf("         ");
    while (h != 0)
    {
        printf(" \\/  ");
        h--;
    }
    extspace1 = 25 - (hearts * 5);
    while (extspace1 != 0)
    {
        printf(" ");
        extspace1--;
    }
    printf("\n                                                  \n");
    printf("      PRESS a               PRESS  b                             \n");
    printf("   To Play CAREER      To Look at FIGHTER       \n");
    printf("    ___________           ___________           _____________________\n");
    printf("   ()__________)         |     _     |          | runes: ");        
        
    type_runes(Play_Data.runes);
      
    printf("        |  \n    \\          \\         |    ( )    |          |___________________| \n");
    printf("     \\     \\    \\        |    _|_/   |          | books obtained: %d |      \n", Play_Data.hero_choice);
    printf("      \\     \\    \\       |   / |     |          | books read: %d     |\n", Play_Data.hero_level - 10);
    printf("       \\   --\\--  \\      |     |_    |          |___________________|         \n");
    printf("        \\__________\\     |   _/  \\   |          |current level: %d-%d |                   \n", Play_Data.world, Play_Data.level);
    printf("        ()__________)    |___________|          |___________________|                   \n");
    printf("                                                | 5 of %d Hearts     | \n", Play_Data.health);
    printf("    To return to main menu, press c             |___________________|\n");
    */
   int end = 0;
    while ( end == 0 )
    {
    cls();
    printf("                                                  \n");
    printf("   Hello, ");
    for (int i = 0; i != 10; i++)
    {
        printf("%c", Play_Data.username[i]);
    }
    printf("!      ");
    int hearts = Play_Data.health;
    int h = hearts;
    while (h != 0)
    {
        printf("(\\/) ");
        h--;
    }
   int extspace1 = 25 - (hearts * 5);
    while (extspace1 != 0)
    {
        printf(" ");
        extspace1--;
    }
    printf("\n                  ");
    h = hearts;
    printf("         ");
    while (h != 0)
    {
        printf(" \\/  ");
        h--;
    }
    extspace1 = 25 - (hearts * 5);
    while (extspace1 != 0)
    {
        printf(" ");
        extspace1--;
    }
    printf("\n                                                  \n");
    printf("      PRESS a               PRESS  b                             \n");
    printf("   To Play CAREER      To Look at FIGHTER       \n");
    printf("    ___________           ___________           \n");
    printf("   ()__________)         |     _     |          \n");
    printf("    \\          \\         |    ( )    |          \n");
    printf("     \\     \\    \\        |    _|_/   |         \n");
    printf("      \\     \\    \\       |   / |     |          \n");
    printf("       \\   --\\--  \\      |     |_    |          \n");
    printf("        \\__________\\     |   _/  \\   |          \n");
    printf("        ()__________)    |___________|          \n");
    printf("                                               \n");
    printf("    To return to main menu, press c            \n");
    
    char ui;
    scanf("%c", &ui);
    if (ui != 'a' && ui != 'b' && ui != 'c')
    {
        while (ui != 'a' && ui != 'b' && ui != 'c')
        {
            scanf("%c", &ui);
        }
    }
    switch (ui)
    {
        case 'a':
            //game function
            end = 0;
            break;
        case 'b':
            //fighter(Play_Data);
            end = 0;
            break;
        case 'c':
            end = 1;
            break;
    }
    }
    
}



        
