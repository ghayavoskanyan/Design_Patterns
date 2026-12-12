#include "Editor.cpp"
#include "CopyCommand.cpp"
#include "PasteCommand.cpp"
#include "Button.cpp"

int main() {
    Editor editor;
    editor.setText("Hello Design Patterns! ");

    Command* copyCmd = new CopyCommand(&editor);
    Command* pasteCmd = new PasteCommand(&editor);

    Button copyButton("Toolbar Copy");
    Button shortcutCopy("Ctrl+C Shortcut");
    Button pasteButton("Toolbar Paste");

    copyButton.setCommand(copyCmd);
    shortcutCopy.setCommand(copyCmd);
    pasteButton.setCommand(pasteCmd);

    copyButton.click();
    pasteButton.click();
    shortcutCopy.click();

    delete pasteCmd;
    delete copyCmd;
    return 0;
}