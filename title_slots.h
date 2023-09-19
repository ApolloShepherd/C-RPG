#ifndef TITLE_SLOTS_H
#define TITLE_SLOTS_H

void print_username_into_file(int slot, char username[]);
void print_avatar_into_file(int slot, int avatar_num);
void print_runes_into_file(int slot, int runes);
void print_real_into_file(int slot);
void print_hero_choice_into_file(int hero_choice, int slot);

void clear_keyboard_buffer(void);
int get_size_of_c_string(char str[]);




//environment icons
int get_valid_username_and_determine_size(char username[]);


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
void environment1_1(void);
void environment1_2(void);
void environment1_3(void);

//desert
void environment2_1(void);
void environment2_2(void);
void environment2_3(void);

//rocky
void environment3_1(void);
void environment3_2(void);
void environment3_3(void);

//mountain fortress
void environment4_1(void);
void environment4_2(void);
void environment4_3(void);

//volcano
void environment5_1(void);
void environment5_2(void);
void environment5_3(void);

//cloud
void environment6_1(void);
void environment6_2(void);
void environment6_3(void);

//castle
void environment7_1(void);
void environment7_2(void);
void environment7_3(void);

// avatars


// avatar face
void def(void);
void hap(void);
void slep(void);
void gasp(void);
void mad(void);
void rich(void);
void beak(void);
void hash(void);
void peak(void);
void be(void);

void print_avatar(int avatar_num);

void print_top_environment(int world);
void print_middle_environment(int world);
void print_bottom_environment(int world);

char get_username(int slot, int i2);

void print_string(char string[]);

void get_world_from_file(int* pWorld, int* pLevel, int slot);
void get_hearts_from_file(int* hearts, int slot);
void get_avatar_from_file(int* avatar, int slot);
void get_runes_from_file(int* runes, int slot);
void print_username_from_file(int slot);
int return_defined_or_undefined_of_the_given_slot(int slot_num);

void print_hearts_top(int hearts);
void print_hearts_bottom(int hearts);

void print_slot_if_TRUE(int slot_num);
Playdata print_slot_if_TRUE2(int slot_num);
void print_slot_if_FALSE(int slot_num);
void print_slot_if_ERROR(int slot_num);


int print_slot(int slot_num);
Playdata print_slot2(int slot_num);

void save_slots_ex(void);

int choose_slots(void);

void choose_faces_screen(void);

void choose_warrior_screen_ex(void);

void initialize_save_slots(int slot);

int options_for_slot(int yn);


//top & bottom of avatar


//print save slot



//get username







void line(int num);


// MAIN

void worlds_map(int wn);
void world_1(int wn);
void world_2(int wn);
void world_3(void);
void world_4(void);
void world_5(void);
void world_6(void);
void world_7(void);

int main_title(void);


#endif
