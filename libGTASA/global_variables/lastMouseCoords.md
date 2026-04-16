# Global `lastMouseCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be8dc` |
| **Type** | `CVector2D` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:2655

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastMouseCoords
// Address:  0x9be8dc
// Type:     CVector2D
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:2655


CVector2D lastMouseCoords;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e200` | — | — | DATA | No |
| `0x461a34` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | WRITE | No |
| `0x461b90` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | WRITE | No |
