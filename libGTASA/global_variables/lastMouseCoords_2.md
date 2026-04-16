# Global `lastMouseCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be8e8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for KeyboardControlsScreen::ManageScrolling(float)::lastMouseCoords

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastMouseCoords
// Address:  0x9be8e8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 lastMouseCoords;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a930` | — | — | DATA | No |
| `0x461a04` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a10` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | PARAM | No |
| `0x461a38` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | PARAM | No |
