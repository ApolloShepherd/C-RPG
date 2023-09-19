#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <wchar.h>
#include <locale.h>
#include "shared.h"

void cls(void)
{
    system("clear");
}

const wchar_t vl = 0x2551; // Vertical Line
const wchar_t hl = 0x2550; // Horizontal Line
const wchar_t ul = 0x255D; // Up Left
const wchar_t ur = 0x255A; // Up Right
const wchar_t dl = 0x2557; // Down Left
const wchar_t dr = 0x2554; // Down Right
const wchar_t cr = 0x256C; // Cross
const wchar_t tu = 0x2569; // Tube Up
const wchar_t td = 0x2566; // Tube Down
const wchar_t tl = 0x2563; // Tube Left
const wchar_t tr = 0x2560; // Tube Right
