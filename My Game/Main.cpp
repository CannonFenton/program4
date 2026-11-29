#include "Game.h"
#include "Window.h"

#include <cstdio>
#include <objbase.h>

#pragma comment(lib, "ole32.lib")

// Temporary includes for debugging why my xml cant be found
//#include <direct.h>
//#include <fstream>

#define  USE_DEBUG_CONSOLE // I want to be able to debug since I will be stripping this for project5

static LWindow Window;
static ShapeDash Game;

int WINAPI wWinMain(_In_ HINSTANCE hInstance, _In_opt_ HINSTANCE hPrevInstance,
    _In_ LPWSTR lpCmdLine, _In_ int nCmdShow)
{
    UNREFERENCED_PARAMETER(hPrevInstance);
    UNREFERENCED_PARAMETER(lpCmdLine);
    UNREFERENCED_PARAMETER(nCmdShow);

#ifdef USE_DEBUG_CONSOLE
    const bool console = true;
#else
    const bool console = false;
#endif //USE_DEBUG_CONSOLE

    auto init = [&]() {Game.Init(); };
    auto process = [&]() {Game.ProcessFrame(); };
    auto release = [&]() {Game.ReleaseRender(); };

   /* char directory[1024];

    if (_getcwd(directory, sizeof(directory)))
    {
        OutputDebugStringA(directory);
        OutputDebugStringA("\n");
    }

    std::ifstream file("Media/XML/gamesettings.xml");

    if (file.is_open())
    {
        OutputDebugStringA("Settings file found.\n");
    }
    else
    {
        OutputDebugStringA("Settings file NOT found.\n");
    }

    file.close(); */

    return Window.WinMain(hInstance, console, init, process, release);
} //wWinMain
