#include <3ds.h>
#include <stdio.h>

int main(int argc, char** argv) {
    // Initialize graphics and console on the top screen
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    printf("=====================================\n");
    printf("       Hello from your 3DS!          \n");
    printf("=====================================\n\n");
    printf("Press START to exit.\n");

    // Main loop — runs until the user presses START
    while (aptMainLoop()) {
        hidScanInput();
        u32 kDown = hidKeysDown();

        if (kDown & KEY_START)
            break;  // Exit the loop when START is pressed

        // Keep the screen updating each frame
        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    // Cleanup
    gfxExit();
    return 0;
}
