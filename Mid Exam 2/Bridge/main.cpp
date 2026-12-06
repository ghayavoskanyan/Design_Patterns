#include "MacPlatform.cpp"
#include "WinPlatform.cpp"
#include "Application.cpp"

int main() {
    PlatformImpl* mac = new MacPlatform();
    PlatformImpl* win = new WinPlatform();

    Application* macApp = new Application(mac);
    Application* winDialog = new DialogApplication(win);

    macApp->Run();
    winDialog->Run();

    delete winDialog;
    delete macApp;
    delete win;
    delete mac;

    return 0;
}