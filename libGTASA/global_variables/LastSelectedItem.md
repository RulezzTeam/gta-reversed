# Global `LastSelectedItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df28` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:2787

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf`

**Decoded Value:** `-1`

### C-like Declaration

```c
// Global Variable: LastSelectedItem
// Address:  0x95df28
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileMenu.cpp:2787

// Raw bytes (hex): 00 00 80 bf
// Decoded value:   -1

float LastSelectedItem = -1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbc0` | — | — | DATA | No |
| `0x45fca8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x45fcd0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | WRITE | No |
