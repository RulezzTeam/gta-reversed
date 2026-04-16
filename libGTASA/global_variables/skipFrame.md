# Global `skipFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc287c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Main.cpp:4040

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skipFrame
// Address:  0xcc287c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Main.cpp:4040


int skipFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de50` | — | — | DATA | No |
| `0x3430e0` | _rwOpenGLRasterShowRaster | — | READ | No |
| `0x3430ec` | _rwOpenGLRasterShowRaster | — | WRITE | No |
| `0x45a1ec` | MainMenuScreen::OnResume | MainMenuScreen | WRITE | No |
| `0x45a4b4` | MainMenuScreen::OnStartGame | MainMenuScreen | WRITE | No |
| `0x472634` | CWidget::IsTouched | CWidget | READ | No |
| `0x4727dc` | CWidget::IsReleased | CWidget | READ | No |
| `0x4599ec` | MainMenuScreen::OnBack | MainMenuScreen | WRITE | No |
| `0x467fe8` | Menu_DrawLoadScreen | — | WRITE | No |
| `0x45728c` | MobileMenu::Exit | MobileMenu | WRITE | No |
| `0x46672c` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | WRITE | No |
| `0x465f2c` | StartGameScreen::OnNewGameCheck | StartGameScreen | WRITE | No |
| `0x454830` | MobileMenu::RemoveTopScreen | MobileMenu | WRITE | No |
