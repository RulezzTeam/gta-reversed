# Global `lastSaveForResume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df24` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:673

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: lastSaveForResume
// Address:  0x95df24
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileMenu.cpp:673

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int lastSaveForResume = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca68` | — | — | DATA | No |
| `0x45a128` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a134` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a6b4` | MainMenuScreen::HasCPSave | MainMenuScreen | READ | No |
| `0x45a718` | MainMenuScreen::HasCPSave | MainMenuScreen | WRITE | No |
