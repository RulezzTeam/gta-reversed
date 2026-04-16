# Global `s_menu_0083adc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83adc5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 00`

**Decoded Value:** `menu`

### C-like Declaration

```c
// Global Variable: s_menu_0083adc5
// Address:  0x83adc5
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 00
// Decoded value:   menu

const char* s_menu_0083adc5 = "menu";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b714` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x452c08` | AddAmazonFiles | — | PARAM | No |
| `0x620054` | CLoadingScreen::LoadSplashes | CLoadingScreen | PARAM | No |
| `0x4572c8` | MobileMenu::Load | MobileMenu | PARAM | No |
| `0x457500` | MobileMenu::Unload | MobileMenu | PARAM | No |
