# Global `PTR_SetLoadingBarMsg_00943a78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 0a 62 00 00 00 00 00`

**Decoded Value:** `00620ab4`

### C-like Declaration

```c
// Global Variable: PTR_SetLoadingBarMsg_00943a78
// Address:  0x943a78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 0a 62 00 00 00 00 00
// Decoded value:   00620ab4

pointer PTR_SetLoadingBarMsg_00943a78 = 00620ab4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325394` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620ab4` | CLoadingScreen::SetLoadingBarMsg | — | — | DATA | No |
