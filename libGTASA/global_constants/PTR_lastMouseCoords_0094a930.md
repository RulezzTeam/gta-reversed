# Global `PTR_lastMouseCoords_0094a930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a930` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 e8 9b 00 00 00 00 00`

**Decoded Value:** `009be8e8`

### C-like Declaration

```c
// Global Variable: PTR_lastMouseCoords_0094a930
// Address:  0x94a930
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 e8 9b 00 00 00 00 00
// Decoded value:   009be8e8

pointer PTR_lastMouseCoords_0094a930 = 009be8e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x461a00` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a10` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461a38` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be8e8` | — | — | — | DATA | No |
