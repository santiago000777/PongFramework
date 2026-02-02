#pragma once

#include <cmath>
#include <conio.h>  
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <dos.h>
#include <fcntl.h>
#include <fstream>
#include <iostream>
#include <locale.h>
#include <map>
#include <random>
#include <stdio.h>
#include <stdlib.h>
#include <string>       
#include <thread>
#include <windows.h>
#include <winuser.h>
#include <chrono>

#define DEBUG()	if(GetAsyncKeyState(VK_ESCAPE)) {__debugbreak();}
#define PI		3.14159265359

// SDL2
#include "SDL.h"

// SDL_ttf
#include "SDL_ttf.h"