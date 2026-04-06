#include <windows.h>
#include <cstdio>
#include <cstring>

static void send_vk(WORD vk)
{
    INPUT inputs[2] = {};

    inputs[0].type       = INPUT_KEYBOARD;
    inputs[0].ki.wVk     = vk;

    inputs[1].type       = INPUT_KEYBOARD;
    inputs[1].ki.wVk     = vk;
    inputs[1].ki.dwFlags = KEYEVENTF_KEYUP;

    SendInput(2, inputs, sizeof(INPUT));
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <on|off>\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "on") == 0) {
        send_vk(VK_IME_ON);
    } else if (strcmp(argv[1], "off") == 0) {
        send_vk(VK_IME_OFF);
    } else {
        fprintf(stderr, "Error: unknown command: %s\n", argv[1]);
        fprintf(stderr, "Usage: %s <on|off>\n", argv[0]);
        return 1;
    }

    return 0;
}
