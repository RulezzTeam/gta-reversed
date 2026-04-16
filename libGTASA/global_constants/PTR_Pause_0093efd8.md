# Global `PTR_Pause_0093efd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93efd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 02 62 00 00 00 00 00`

**Decoded Value:** `00620288`

### C-like Declaration

```c
// Global Variable: PTR_Pause_0093efd8
// Address:  0x93efd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 02 62 00 00 00 00 00
// Decoded value:   00620288

pointer PTR_Pause_0093efd8 = 00620288;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31be54` | CLoadingScreen::Pause | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620288` | CLoadingScreen::Pause | — | — | DATA | No |
