# Global `GameToSKip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be758` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GameToSKip
// Address:  0x9be758
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:65


int GameToSKip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d180` | — | — | DATA | No |
| `0x45a364` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x457764` | MobileMenu::InitForSave | MobileMenu | READ | No |
| `0x4577c4` | MobileMenu::InitForSave | MobileMenu | READ | No |
| `0x4661e8` | LoadScreen::LoadScreen | LoadScreen | READ | No |
| `0x466220` | LoadScreen::LoadScreen | LoadScreen | READ | No |
| `0x46603c` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |
| `0x4660ac` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |
