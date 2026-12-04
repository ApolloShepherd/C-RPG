#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <wchar.h>
#include <locale.h>
#include "shared.h"

#include "title_slots.h"

void print_username_into_file(int slot, char username[])
{
    char c;
    int i;
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r+");
        for (i = 32; i != 42; i++)
        {
            c = username[i - 32];
            fseek(slot_saves, i, SEEK_SET);
            fprintf(slot_saves, "%c", c);

        }

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r+");
        for (i = 32; i != 42; i++)
        {
            c = username[i - 32];
            fseek(slot_saves, i, SEEK_SET);
            fprintf(slot_saves, "%c", c);

        }


        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r+");
        for (i = 32; i != 42; i++)
        {
            c = username[i - 32];
            fseek(slot_saves, i, SEEK_SET);
            fprintf(slot_saves, "%c", c);

        }


        fclose(slot_saves);
        break;
    }

}
void print_avatar_into_file(int slot, int avatar_num)
{


    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r+");


        fseek(slot_saves, 15, SEEK_SET);
        fprintf(slot_saves, "%d", avatar_num);



        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r+");


        fseek(slot_saves, 15, SEEK_SET);
        fprintf(slot_saves, "%d", avatar_num);



        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r+");


        fseek(slot_saves, 15, SEEK_SET);
        fprintf(slot_saves, "%d", avatar_num);



        fclose(slot_saves);
        break;
    }

}
void print_runes_into_file(int slot, int runes)
{


    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1_runes.txt", "r+");


        fseek(slot_saves, 0, SEEK_SET);
        fprintf(slot_saves, "%d", runes);



        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2_runes.txt", "r+");


        fseek(slot_saves, 0, SEEK_SET);
        fprintf(slot_saves, "%d", runes);



        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3_runes.txt", "r+");


        fseek(slot_saves, 0, SEEK_SET);
        fprintf(slot_saves, "%d", runes);



        fclose(slot_saves);
        break;
    }

}
void print_real_into_file(int slot)
{


    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r+");


        fseek(slot_saves, 29, SEEK_SET);
        fprintf(slot_saves, "1");



        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r+");


        fseek(slot_saves, 29, SEEK_SET);
        fprintf(slot_saves, "1");



        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r+");


        fseek(slot_saves, 29, SEEK_SET);
        fprintf(slot_saves, "1");



        fclose(slot_saves);
        break;
    }

}
void print_hero_choice_into_file(int hero_choice, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r+");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fprintf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r+");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fprintf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r+");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;


    }
}

void clear_keyboard_buffer(void) {
    char c;
    scanf("%c", &c);
    while (c != '\n') {

        scanf("%c", &c);
    }
}
int get_size_of_c_string(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i++;
}




//environment icons
int get_valid_username_and_determine_size(char username[]) {
    int size_of_answer = 0;
    int noc;

    int ERROR = 1;
    //get the input
    printf("        Enter username(must be less than 10 characters)\n characters available:(abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ`~!@#$%^&*()-_=+|}]{[:;<,>.?/)\n");
    while (ERROR == 1)
    {
        ERROR = 0;
        printf("        ");
        noc = scanf("%s", username);//not super safe, but good enough for testing 
        size_of_answer = get_size_of_c_string(username);
        if (noc == 0)
        {
            ERROR = 1;
            printf("        <<<ERROR: Invalid Input>>>");
        }

        if (size_of_answer < 10)
        {
            int soa = size_of_answer;
            while (soa != 10)
            {
                username[soa] = 32;
                soa++;
            }
        }
        if (size_of_answer > 10)
        {
            ERROR = 1;
            printf("\n        <<<ERROR: size of username is too long. Max characters: 10>>>\n");
        }
    }
    //determine size of input




    return size_of_answer;
}

void print_top_of_avatar(int avatar)
{
    if (avatar != 18 && avatar != 19)
    {
        printf(" _____ ");
    }
    if (avatar == 18)
    {
        printf("/}___{\\");
    }
    if (avatar == 19)
    {
        printf("/\\___/\\");
    }

}

/*
//professions for slots

//mage
void mage_1(void)
{

}
void mage_2(void)
{

}
void mage_3(void)
{

}

//sword
void sword_1(void)
{

}
void sword_2(void)
{

}
void sword_3(void)
{

}

//archer
void archer_1(void)
{

}
void archer_2(void)
{

}
void archer_3(void)
{

}

*/

//forest
void environment1_1(void)
{
    printf(" _ _ _ _ _ ");
}
void environment1_2(void)
{
    printf("( ) ) ) ( )");
}
void environment1_3(void)
{
    printf(" | | | | | ");
}

//desert
void environment2_1(void)
{
    printf("  |     |  ");
}
void environment2_2(void)
{
    printf("|_|_| |_|_|");
}
void environment2_3(void)
{
    printf("__|_____|__");
}

//rocky
void environment3_1(void)
{
    printf("         0 ");
}
void environment3_2(void)
{
    printf("     0   00");
}
void environment3_3(void)
{
    printf("__0_000_000");
}

//mountain fortress
void environment4_1(void)
{
    printf("+---------/");
}
void environment4_2(void)
{
    printf("|  O  O  / ");
}
void environment4_3(void)
{
    printf("|       /  ");
}

//volcano
void environment5_1(void)
{
    printf("  _.---._  ");
}
void environment5_2(void)
{
    printf(" / \\___/ \\ ");
}
void environment5_3(void)
{
    printf("/         \\");
}

//cloud
void environment6_1(void)
{
    printf("  ________ ");
}
void environment6_2(void)
{
    printf(" / \\ _/_/  ");
}
void environment6_3(void)
{
    printf(" \\___/     ");
}

//castle
void environment7_1(void)
{
    printf("+--+   +--+");
}
void environment7_2(void)
{
    printf("|  |_+_|  |");
}
void environment7_3(void)
{
    printf("|___|_|___|");
}

// avatars


// avatar face
void def(void)
{
    printf("|O _ O|");
}
void hap(void)
{
    printf("|^ - ^|");
}
void slep(void)
{
    printf("|- _ -|");
}
void gasp(void)
{
    printf("|* . *|");
}
void mad(void)
{
    printf("|> - <|");
}
void rich(void)
{
    printf("|$ _ $|");
}
void beak(void)
{
    printf("|0 ^ 0|");
}
void ruff(void)
{
    printf("|U w U|"); // U w U
}
void kitt(void)
{
    printf("|^ . ^|");
}
void be(void)
{
    printf("|0 o 0|");
}

void print_avatar(int avatar_num)
{
    if (avatar_num == 11)
    {
        def();
    }
    if (avatar_num == 12)
    {
        hap();
    }
    if (avatar_num == 13)
    {
        slep();
    }
    if (avatar_num == 14)
    {
        gasp();
    }
    if (avatar_num == 15)
    {
        mad();
    }
    if (avatar_num == 16)
    {
        rich();
    }
    if (avatar_num == 17)
    {
        beak();
    }
    if (avatar_num == 18)
    {
        ruff();
    }
    if (avatar_num == 19)
    {
        kitt();
    }
    if (avatar_num == 20)
    {
        be();
    }


}

void print_top_environment(int world)
{
    if (world == 1)
    {
        environment1_1();
    }
    if (world == 2)
    {
        environment2_1();
    }
    if (world == 3)
    {
        environment3_1();
    }
    if (world == 4)
    {
        environment4_1();
    }
    if (world == 5)
    {
        environment5_1();
    }
    if (world == 6)
    {
        environment6_1();
    }
    if (world == 7)
    {
        environment7_1();
    }


}
void print_middle_environment(int world)
{
    if (world == 1)
    {
        environment1_2();
    }
    if (world == 2)
    {
        environment2_2();
    }
    if (world == 3)
    {
        environment3_2();
    }
    if (world == 4)
    {
        environment4_2();
    }
    if (world == 5)
    {
        environment5_2();
    }
    if (world == 6)
    {
        environment6_2();
    }
    if (world == 7)
    {
        environment7_2();
    }


}
void print_bottom_environment(int world)
{
    if (world == 1)
    {
        environment1_3();
    }
    if (world == 2)
    {
        environment2_3();
    }
    if (world == 3)
    {
        environment3_3();
    }
    if (world == 4)
    {
        environment4_3();
    }
    if (world == 5)
    {
        environment5_3();
    }
    if (world == 6)
    {
        environment6_3();
    }
    if (world == 7)
    {
        environment7_3();
    }


}

char get_username(int slot, int i2)
{
   char c;
    int i;
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        
            fseek(slot_saves, 32 + i2, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            return c;
        

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        
            fseek(slot_saves, 32 + i2, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            return c;
        


        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        
            fseek(slot_saves, 32 + i2, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            return c;
        


        fclose(slot_saves);
        break;
    }
}

void print_string(char string[])
{
    int i;
    for (i = 0; i != 10; i++)
    {
        printf("%c", string[i]);
    }
}

void get_world_from_file(int* pWorld, int* pLevel, int slot) {
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 9, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", pWorld);
        fseek(slot_saves, 12, SEEK_SET);
        fscanf(slot_saves, "%d", pLevel);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 9, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", pWorld);
        fseek(slot_saves, 12, SEEK_SET);
        fscanf(slot_saves, "%d", pLevel);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 9, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", pWorld);
        fseek(slot_saves, 12, SEEK_SET);
        fscanf(slot_saves, "%d", pLevel);

        fclose(slot_saves);
        break;


    }
}
void get_hearts_from_file(int* hearts, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 19, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hearts);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 19, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hearts);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 19, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hearts);

        fclose(slot_saves);
        break;


    }
}
void get_avatar_from_file(int* avatar, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 15, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", avatar);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 15, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", avatar);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 15, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", avatar);

        fclose(slot_saves);
        break;


    }
}
void get_hero_choice_from_file(int* hero_choice, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 22, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_choice);

        fclose(slot_saves);
        break;


    }
}
void get_hero_lvl_from_file(int* hero_lvl, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 25, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_lvl);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 25, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_lvl);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 25, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", hero_lvl);

        fclose(slot_saves);
        break;


    }
}
void get_runes_from_file(int* runes, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1_runes.txt", "r");
        fseek(slot_saves, 2, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", runes);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2_runes.txt", "r");
        fseek(slot_saves, 2, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", runes);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3_runes.txt", "r");
        fseek(slot_saves, 2, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", runes);

        fclose(slot_saves);
        break;


    }
}
void get_bg_from_file(int* bg, int slot)
{
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1_runes.txt", "r");
        fseek(slot_saves, 0, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", bg);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2_runes.txt", "r");
        fseek(slot_saves, 0, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", bg);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3_runes.txt", "r");
        fseek(slot_saves, 0, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", bg);

        fclose(slot_saves);
        break;


    }
}
void print_username_from_file(int slot)
{
    char c;
    int i;
    FILE* slot_saves;
    switch (slot)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        for (i = 32; i != 42; i++)
        {
            fseek(slot_saves, i, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            printf("%c", c);
        }

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        for (i = 32; i != 42; i++)
        {
            fseek(slot_saves, i, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            printf("%c", c);
        }


        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        for (i = 32; i != 42; i++)
        {
            fseek(slot_saves, i, SEEK_SET);
            fscanf(slot_saves, "%c", &c);
            printf("%c", c);
        }


        fclose(slot_saves);
        break;
    }

}
int return_defined_or_undefined_of_the_given_slot(int slot_num)
{
    int TRUE_or_FALSE;
    FILE* slot_saves;
    switch (slot_num)
    {
    case 1:
        slot_saves = fopen("Slot1.txt", "r");
        fseek(slot_saves, 29, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", &TRUE_or_FALSE);

        fclose(slot_saves);
        break;

    case 2:
        slot_saves = fopen("Slot2.txt", "r");
        fseek(slot_saves, 29, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", &TRUE_or_FALSE);

        fclose(slot_saves);
        break;

    case 3:
        slot_saves = fopen("Slot3.txt", "r");
        fseek(slot_saves, 29, SEEK_SET);
        //do stuff
        fscanf(slot_saves, "%d", &TRUE_or_FALSE);

        fclose(slot_saves);
        break;


    }
    return TRUE_or_FALSE;
}

void print_hearts_top(int hearts)
{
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
    printf("|\n");
}
void print_hearts_bottom(int hearts)
{
    int h = hearts;
    while (h != 0)
    {
        printf(" \\/  ");
        h--;
    }
    int extspace1 = 25 - (hearts * 5);
    while (extspace1 != 0)
    {
        printf(" ");
        extspace1--;
    }
    printf("|\n");
}



void print_slot_if_TRUE(int slot_num)
{

    int world;
    int level;
    int hearts;
    int avatar_num;
    char username[10];

    get_world_from_file(&world, &level, slot_num);
    get_hearts_from_file(&hearts, slot_num);
    get_avatar_from_file(&avatar_num, slot_num);

    printf("           ____________________________________________________________   \n");
    printf("          |%d / ", slot_num);
    print_username_from_file(slot_num);
    printf("   world: ");
    printf("%d-%d", world, level);
    printf("        ");
    printf("%d", hearts);
    printf(" of 5 hearts remaining  |\n");
    printf("          |_/ ");
    print_top_of_avatar(avatar_num);
    printf("       ");
    print_top_environment(world);
    printf("                                |\n");
    printf("          |   ");
    print_avatar(avatar_num);
    printf("       ");
    print_middle_environment(world);
    printf("       ");
    print_hearts_top(hearts);
    printf("          |   |_____|       ");
    print_bottom_environment(world);
    printf("       ");
    print_hearts_bottom(hearts);
    printf("          |____________________________________________________________|\n");
}



Playdata print_slot_if_TRUE2(int slot_num)
{

    int world;
    int level;
    int hearts;
    int avatar_num;
    int books_obtained; //hero_choice
    int books_read;  //hero_level
    int runes;
    char username[10];
    int bg;
    Playdata PD;

    get_world_from_file(&world, &level, slot_num);
    get_hearts_from_file(&hearts, slot_num);
    get_avatar_from_file(&avatar_num, slot_num);
    get_hero_choice_from_file(&books_obtained, slot_num);
    get_hero_lvl_from_file(&books_read, slot_num);
    get_runes_from_file(&runes, slot_num);
    get_bg_from_file(&bg, slot_num);


    printf("           ____________________________________________________________   \n");
    printf("          |%d / ", slot_num);
    print_username_from_file(slot_num);
    printf("   world: ");
    printf("%d-%d", world, level);
    printf("        ");
    printf("%d", hearts);
    printf(" of 5 hearts remaining  |\n");
    printf("          |_/ ");
    print_top_of_avatar(avatar_num);
    printf("       ");
    print_top_environment(world);
    printf("                                |\n");
    printf("          |   ");
    print_avatar(avatar_num);
    printf("       ");
    print_middle_environment(world);
    printf("       ");
    print_hearts_top(hearts);
    printf("          |   |_____|       ");
    print_bottom_environment(world);
    printf("       ");
    print_hearts_bottom(hearts);
    printf("          |____________________________________________________________|\n");

    

    PD.world = world;
    PD.level = level;
    PD.avatar = avatar_num;
    PD.hero_choice = books_obtained;
    PD.hero_level = books_read;
    PD.runes = runes;
    PD.health = hearts;
    PD.bg = bg;

    for (int i = 0; i != 10; i++)
    {
        PD.username[i] = get_username(slot_num, i);
    }

    return PD;
}
void print_slot_if_FALSE(int slot_num)
{
    printf("           ____________________________________________________________\n");
    printf("          |%d /       __            ___ __      __    ___      _ _____  |\n", slot_num);
    printf("          |_/ |\\  | |__ |  |  |   |   |  |\\  /|__   |    |   | |  |    |\n");
    printf("          |   | \\ | |   |  |  |   | __|__| \\/ |     |__  |   | |  |    |\n");
    printf("          |   |  \\| |__  \\/ \\/     \\_/|  |    |__   ___| |__ |_|  |    |\n");
    printf("          |____________________________________________________________|\n");
}
void print_slot_if_ERROR(int slot_num)
{
    printf("           ____________________________________________________________\n");
    printf("          |                                                            |\n");
    printf("          |                                                            |\n");
    printf("          |      There was an error in finding this save slot...       |\n");
    printf("          |                                                            |\n");
    printf("          |____________________________________________________________|\n");
}


int print_slot(int slot_num)
{
    int yn = return_defined_or_undefined_of_the_given_slot(slot_num);
    switch (yn)
    {
    case 0:
        print_slot_if_FALSE(slot_num);
        break;

    case 1:
        print_slot_if_TRUE(slot_num);
        break;

    default:
        print_slot_if_ERROR(slot_num);
        break;
    }
    printf("\n");
    return yn;
}
Playdata print_slot2(int slot_num)
{
    int yn = return_defined_or_undefined_of_the_given_slot(slot_num);
    Playdata PD;
    switch (yn)
    {
    case 0:
        print_slot_if_FALSE(slot_num);
        PD.world = 0;
        PD.level = 0;
        PD.avatar = 0;
        PD.health = 0;

        for (int i = 0; i != 10; i++)
        {
            PD.username[i] = '#';
        }

        break;

    case 1:
        PD = print_slot_if_TRUE2(slot_num);
        break;

    default:
        print_slot_if_ERROR(slot_num);
        PD.world = 0;
        PD.level = 0;
        PD.avatar = 0;
        PD.health = 0;


        for (int i = 0; i != 10; i++)
        {
            PD.username[i] = '#';
        }
        break;
    }
    printf("\n");
    return PD;
}


void save_slots_ex(void)
{
    printf("                                                                                                \n");
    printf("           ____________________________________________________________   \n");
    printf("          |1 / BobbyDog     world: 1-3        3 of 5 hearts remaining  |                         \n");
    printf("          |_/  _____         _ _ _ _ _                                 |     \n");
    printf("          |   |O _ O|       ( ) ) ) ( )       (\\/) (\\/) (\\/)           |                          \n");
    printf("          |   |_____|        | | | | |         \\/   \\/   \\/            |                          \n");
    printf("          |____________________________________________________________|\n");
    printf("                                                                                                \n");
    printf("           ____________________________________________________________                                                                                                \n");
    printf("          |2 / LilyB        world: 3-2        5 of 5 hearts remaining  |                                                                                                \n");
    printf("          |_/  _____                 0                                 |                                                                                                         \n");
    printf("          |   |^ - ^|            0   00       (\\/) (\\/) (\\/) (\\/) (\\/) |                                                                                                \n");
    printf("          |   |_____|       __0_000_000        \\/   \\/   \\/   \\/   \\/  |                                                                                                \n");
    printf("          |____________________________________________________________|                                                                                                \n");
    printf("                                                                                                \n");
    printf("           ____________________________________________________________\n");
    printf("          |3 /       __            ___ __      __    ___      _ _____  |\n");
    printf("          |_/ |\\  | |__ |  |  |   |   |  |\\  /|__   |    |   | |  |    |\n");
    printf("          |   | \\ | |   |  |  |   | __|__| \\/ |     |__  |   | |  |    |\n");
    printf("          |   |  \\| |__  \\/ \\/     \\_/|  |    |__   ___| |__ |_|  |    |\n");
    printf("          |____________________________________________________________|\n");
}

int choose_slots(void)
{
    int noc;
    int choice = 0;
    printf("Type the number in the top left corner to select it.   ");
    noc = scanf("%d", &choice);
    clear_keyboard_buffer();
    while ((choice != 1 && choice != 2 && choice != 3 && choice != 4) || noc == 0)
    {

        printf("\n<<<Invalid Input>>>\n");

        noc = scanf("%d", &choice);
        clear_keyboard_buffer();
    }
    return choice;
}

void choose_faces_screen(void)
{
    int i;
    printf("    1           2           3           4           5                    \n");

    printf(" Default      Happy       Sleep       Gaspy        Mad            \n");
    printf("  _____       _____       _____       _____       _____                \n");
    printf(" |O _ O|     |^ - ^|     |- _ -|     |* . *|     |> - <|             \n");
    printf(" |_____|     |_____|     |_____|     |_____|     |_____|                 \n");
    for (i = 0; i != 61; i++)
    {
        printf("%c", 205);
    }
    printf("\n    6           7           8           9          10              \n");
    printf("  Richy       Beaky       Ruffs       Kitty      Big Eyes           \n");
    printf("  _____       _____      /}___{\\     /\\___/\\      _____                    \n");
    printf(" |$ _ $|     |0 ^ 0|     |U w U|     |^ . ^|     |0 o 0|               \n");
    printf(" |_____|     |_____|     |_____|     |_____|     |_____|            \n");
    printf("\n Type in the number over the avatar to choose it as your avatar\n(you can change this later).                    \n Your choice:   ");
}

void choose_warrior_screen_ex(void)
{
    printf("    _____________________     _____________________     _____________________   \n");
    printf("   |1/  Sword Hero       |   |2/  Archer           |   |3/  Mage             |   \n");
    printf("   |/                    |   |/     ___/\\          |   |/     __/\\_     _    |  \n");
    printf("   |        _______      |   |     /_____\\         |   |     / ___ \\   / \\   |\n");
    printf("   |       |       |  |  |   |    |       |  |\\    |   |    | /   \\ | ( X )  |\n");
    printf("   |  ____ | O   O |  |  |   |  ^^| O   O |  | \\   |   |    | |O O| |  \\     |\n");
    printf("   | |    ||  \\_/  |  |  |   |  ==|\\ \\_/  |  | |   |   |    | \\\\_// |   |    |\n");
    printf("   | | /\\ ||-_____-| _|_ |   |  | | \\____/| >|-|>  |   |    |  \\_/  |---|    |\n");
    printf("   | | \\/ || o   o |--|  |   |  | |   |   |--|-|-  |   |    |       |   |    |\n");
    printf("   | |____||_______|  |  |   |  |_|____|__|  | /   |   |   /        |   |    |\n");
    printf("   |       |   |   |     |   |    |   |   |  |/    |   |  /         |   |    |\n");
    printf("   |       |___|___|     |   |    |___|___|        |   | /__________|   |    |\n");
    printf("   |LVL 1                |   |LVL 1                |   |LVL 1                |\n");
    printf("   |_____________________|   |_____________________|   |_____________________|\n");
    printf("   |                     |   |                     |   |                     |\n");
    printf("   |  Ready For Battle!  |   |      I'm Down!      |   |      I'm Down!      |\n");
    printf("   |_____________________|   |_____________________|   |_____________________|\n");
    //----------warrrior base;
    //-----if ready for battle;
    //What would you like to do to %s?
    //press A to Level Up!
    //press B to see specs.
    //-----if down
    //What would you like to do to %s?
    //press A to Heal!
    //press B to see specs.
    //-----ex. of specs
    //PERCENT OF DAMAGE: 20%
    //EXACT DAMAGE: 20
    //~~~~~~~~~~~~~~~~~~~~~~~
    //PERCENT OF HEALTH: 20%
    //EXACT HEALTH: 20
}

void initialize_save_slots(int slot)
{

    printf("   There are only 2 steps!\n   1st;\n");

    char username[10];
    int ui = 0;
    //username -> file
    while (ui == 0)
    {


        int i = get_valid_username_and_determine_size(username);
        cls();
        printf("        Are you happy with: ");
        for (int i = 0; i != 10; i++)
        {
            printf("%c", username[i]);
        }

        printf("\n        If you are, press 1.");
        printf("\n        If you are not, press 0.\n         ");
        for (int noc = 0; noc == 0 || (ui != 0 && ui != 1); i++)
        {
            noc = scanf("%d", &ui);

            if (noc == 0 || (ui != 0 && ui != 1))
            {
                printf("\n<<<ERROR: Invalid Input>>>\n");
            }
        }
        print_username_into_file(slot, username);
        cls();

    }
    ui = 0;
    int num;
    int noc;
    //avatar -> file
    while (ui == 0)
    {
        int i = 0;

        printf("   2nd;\n\n");
        choose_faces_screen();

        for (int noc = 0; noc == 0 || (num != 1 && num != 2 && num != 3 && num != 4 && num != 5 && num != 6 && num != 7 && num != 8 && num != 9 && num != 10); i++)
        {
            noc = scanf("%d", &num);

            if (noc == 0 || (num != 1 && num != 2 && num != 3 && num != 4 && num != 5 && num != 6 && num != 7 && num != 8 && num != 9 && num != 10))
            {
                printf("\n<<<ERROR: Invalid Input>>>\n");
            }
        }
        num += 10;
        cls();
        printf("                              ");
        print_top_of_avatar(num);
        printf("\n        Are you happy with:   ");
        print_avatar(num);
        printf("\n                              |_____|");
        printf("\n        If you are, press 1.");
        printf("\n        If you are not, press 0.\n         ");
        for (int noc = 0; noc == 0 || (ui != 0 && ui != 1); i++)
        {
            noc = scanf("%d", &ui);

            if (noc == 0 || (ui != 0 && ui != 1))
            {
                printf("\n<<<ERROR: Invalid Input>>>\n");
            }
        }


        print_avatar_into_file(slot, num);
        cls();





    }


    print_real_into_file(slot);
}

int options_for_slot(int yn)
{
    int noc;
    int user_input = 0;
    switch (yn)
    {
    case 0:
        printf("                     To initialize this slot, press 1.\n");
        printf("                     To go back, press 4.\n");
        noc = scanf("                     %d", &user_input);

        while ((user_input != 1 && user_input != 4) || noc == 0)
        {
            clear_keyboard_buffer();
            printf("\n<<<Invalid Input>>>\n");
            noc = scanf("%d", &user_input);
        }

        break;
    case 1:
        printf("                     To play this slot, press 1.\n");
        printf("                     To edit this slot, press 2.\n");
        printf("                     To go back, press 4.\n");
        noc = scanf("                     %d", &user_input);
        while ((user_input != 1 && user_input != 2 && user_input != 4) || noc == 0)
        {
            clear_keyboard_buffer();
            printf("\n<<<Invalid Input>>>\n");
            noc = scanf("%d", &user_input);
        }
        break;

    }
    return user_input;
}


//top & bottom of avatar


//print save slot



//get username







void line(int num)
{
    int i = 000 - 0;
    while (i != num)
    {
        printf("%c", 205);
        i++;
    }
}


// MAIN
/*
 ██████╗ ██╗   ██╗███████╗███████╗████████╗                                        
██╔═══██╗██║   ██║██╔════╝██╔════╝╚══██╔══╝                                        
██║   ██║██║   ██║█████╗  ███████╗   ██║                                           
██║▄▄ ██║██║   ██║██╔══╝  ╚════██║   ██║                                           
╚██████╔╝╚██████╔╝███████╗███████║   ██║                                           
 ╚══▀▀═╝  ╚═════╝ ╚══════╝╚══════╝   ╚═╝                                           
                                                                                   
████████╗ ██████╗                                                                  
╚══██╔══╝██╔═══██╗                                                                 
   ██║   ██║   ██║                                                                 
   ██║   ██║   ██║                                                                 
   ██║   ╚██████╔╝                                                                 
   ╚═╝    ╚═════╝                                                                  
                                                                                   
██████╗ ██╗      █████╗  ██████╗██╗  ██╗    ███╗   ███╗ ██████╗  ██████╗ ███╗   ██╗
██╔══██╗██║     ██╔══██╗██╔════╝██║ ██╔╝    ████╗ ████║██╔═══██╗██╔═══██╗████╗  ██║
██████╔╝██║     ███████║██║     █████╔╝     ██╔████╔██║██║   ██║██║   ██║██╔██╗ ██║
██╔══██╗██║     ██╔══██║██║     ██╔═██╗     ██║╚██╔╝██║██║   ██║██║   ██║██║╚██╗██║
██████╔╝███████╗██║  ██║╚██████╗██║  ██╗    ██║ ╚═╝ ██║╚██████╔╝╚██████╔╝██║ ╚████║
╚═════╝ ╚══════╝╚═╝  ╚═╝ ╚═════╝╚═╝  ╚═╝    ╚═╝     ╚═╝ ╚═════╝  ╚═════╝ ╚═╝  ╚═══╝
 */                                                                                  
                                               

int main_title(void)
{
     setlocale(LC_CTYPE, "");
     wchar_t star = 0x2605;                                                                     
    printf("                                                          ________    \n");
    printf("                               ___________________________\\      /________    \n");
    printf("                             -<___________________________ )    ( ________)    \n");
    printf("                          ___             ______    ___   /______\\ \n");
    printf("                         /   \\   |    |  |         /   \\  |__  __|    \n");
    printf("                        |     |  |    |  |        (         |  |\n");
    printf("                        |     |  |    |  |______   \\___     |  |       \n");
    printf("                        |     |  |    |  |             \\    |  |  \n");
    printf("                        |   \\ |  |    |  |              )   |  |\n");
    printf("                         \\___X    \\__/   |______   \\___/    |__|               \n");
    printf("                              \\                              \n");
    printf("      --------------------------------------------TO--------------------------------------------          \n");
    printf("             ___    _      _       ____                      _____     ___              \n");
    printf("            |   \\  | |    / \\     /    \\  |  /  |\\     /|   /     \\   /   \\  |\\  |  \n");
    printf("            |    | | |   /___\\   |        | /   | \\   / |  |       | |     | | \\ |   \n");
    printf("            |___/  | |  /     \\   \\____/  |/    |  \\ /  |  |       | |     | |  \\|\n");
    printf("            |   \\  | | /       \\  ___     |\\    |    /| |  |       | |     | |   |\n");
    printf("            |    | | |_________  /_  \\    | \\   |   / | |  |       | |     | |   |\n");
    printf("            |___/  |_________  \\___|  |   |  \\  |  |  | |   \\_____/   \\___/  |   |      \n");
    printf("                             \\_______/      <------------------<<                             \n");
    printf("                                                   |  |       \n");
    printf("                                                    \\ |            \n");
    printf("                                                     \\|           \n");
    printf("                                                                    \n");
    printf(L"                                               %lc%lc%lc%lc%lc%lc%lc%lc%lc                  \n", dr, hl, hl, hl, hl, hl, hl, hl, 191);
    printf(L"                                        PRESS  %lc ENTER %lc           \n", vl, vl);
    printf(L"                                               %lc%lc%lc%lc%lc%lc%lc%lc%lc                 \n", ur, hl, hl, 196, hl, hl, hl, hl, ul);
    
    printf("\n                                        PRESS   ENTER\n");
    
    printf("                                                                \n");
    printf("                                        PRESS 4 TO CLOSE THIS APP    \n\n\n");
    char ENTER;
    scanf("%c", &ENTER);
   
    cls();

    if (ENTER == '4')
    {
        return 1;
    }
    return 0;
}
