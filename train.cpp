#include <ncurses.h>


int main() {
    initscr();
    move(2, 36);
    addstr("ASTTEXT");
    move(4,29);
    addstr("Terminal Text Editor");
    move(7,33);
    addstr("Version: 0.1.0");
    move(10,33);
    addstr("Written in C++");
    move(11,31);
    addstr("Powered b ncurses");
    move(14, 31);
    addstr("github.com/Astvax");
    move(1,25);
    for (int i = 0; i < 30; i++) {
        addch('=');
    }
    move(6,25);
    for (int i = 0; i < 30; i++) {
        addch('=');
    }
    move(16,25);
    for (int i = 0; i < 30; i++) {
        addch('=');
    }
    refresh();
    getch();
    endwin();


    return 0;
}
