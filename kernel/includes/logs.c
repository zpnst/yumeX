#include "../../drivers/screen.h"

const char *STRIP = "----------------------------------------------------------------------------";
const char *MESSAGE = "The yumeX kernel was successfully loaded in 32-bit protected mode.";

const char *SHELL_INIT_MESSAGE = 
    "Type \"MAN\" to see the manual.\n> ";

const char *SHELL_MANUAL_MESSAGE = 
        "Type \"HALT\" to halt the CPU.\n"
        "Type \"MAN\" to see the manual.\n"
        "Type \"CLEAR\" to clear the screen.\n"
        "Type \"YUMEX\" to draw the yumeX logo.\n"
        "Type \"MIKOLA\" to see some information about mikola.\n"
        "Type \"TOPORKOFF\" to uvekovechit matvey toporoff.";
        
void 
draw_yumeX_logo()
{
    kprint("                              _  __    ____  _____\n");
    kprint("   __  ____  ______ ___  ___ | |/ /   / __ \\/ ___/\n");
    kprint("  / / / / / / / __ `__ \\/ _ \\|   /   / / / /\\__ \\\n");
    kprint(" / /_/ / /_/ / / / / / /  __/   |   / /_/ /___/ /\n");
    kprint(" \\__, /\\__,_/_/ /_/ /_/\\___/_/|_|   \\____//____/\n");
    kprint("/____/\n");
    kprint("\n");
}

void 
draw_TOPORKOFF_logo()
{
    kprint("  __________  ____  ____  ____  __ __ ____  ________________\n");
    kprint(" /_  __/ __ \\/ __ \\/ __ \\/ __ \\/ //_// __ \\/ ____/ ____/\n");
    kprint("  / / / / / / /_/ / / / / /_/ / ,<  / / / / /_  / /_    \n");
    kprint(" / / / /_/ / ____/ /_/ / _, _/ /| |/ /_/ / __/ / __/    \n");
    kprint("/_/  \\____/_/    \\____/_/ |_/_/ |_|\\____/_/   /_/       \n");
    kprint("\n");
}

void 
get_mikola_information()
{
    kprint("Please subscribe: https://github.com/MikalaiLappo");
}

void 
ker_init_log() 
{
    clear_screen();
    kprint((char*)STRIP);
    kprint("\n");
    kprint((char*)MESSAGE);
    kprint("\n");
    kprint((char*)STRIP);
    kprint("\n\n");
}

void 
ker_manual() 
{
    kprint((char *)SHELL_MANUAL_MESSAGE);
}

void
ker_shell_init_message()
{
    kprint((char *)SHELL_INIT_MESSAGE);
}