# Global `PTR_lastMouseCoords_0094e200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc e8 9b 00 00 00 00 00`

**Decoded Value:** `009be8dc`

### C-like Declaration

```c
// Global Variable: PTR_lastMouseCoords_0094e200
// Address:  0x94e200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc e8 9b 00 00 00 00 00
// Decoded value:   009be8dc

pointer PTR_lastMouseCoords_0094e200 = 009be8dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x461a30` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461b78` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |
| `0x461ae0` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be8dc` | — | — | — | DATA | No |
