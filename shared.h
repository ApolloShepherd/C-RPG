#ifndef SHARED_H
#define SHARED_H

struct play_data
{
    int slot;
    int world;
    int level;
    int avatar;
    int health;
    int hero_choice;
    int hero_level;
    int runes;
    int intitialized;
    char username[10];

    int bg;
};
typedef struct play_data Playdata;
void cls(void);

const wchar_t vl;
const wchar_t hl;
const wchar_t ul;
const wchar_t ur;
const wchar_t dl;
const wchar_t dr;
const wchar_t cr;
const wchar_t tu;
const wchar_t td;
const wchar_t tl;
const wchar_t tr;

#endif