# Global `PTR_skipFrame_0094de50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 28 cc 00 00 00 00 00`

**Decoded Value:** `00cc287c`

### C-like Declaration

```c
// Global Variable: PTR_skipFrame_0094de50
// Address:  0x94de50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 28 cc 00 00 00 00 00
// Decoded value:   00cc287c

pointer PTR_skipFrame_0094de50 = 00cc287c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3430dc` | _rwOpenGLRasterShowRaster | — | READ | No |
| `0x45a1e4` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a4ac` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x472630` | CWidget::IsTouched | CWidget | READ | No |
| `0x4727d8` | CWidget::IsReleased | CWidget | READ | No |
| `0x4599e4` | MainMenuScreen::OnBack | MainMenuScreen | READ | No |
| `0x467fe0` | Menu_DrawLoadScreen | — | READ | No |
| `0x457284` | MobileMenu::Exit | MobileMenu | READ | No |
| `0x466724` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |
| `0x465f24` | StartGameScreen::OnNewGameCheck | StartGameScreen | READ | No |
| `0x454828` | MobileMenu::RemoveTopScreen | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc287c` | — | — | — | DATA | No |
