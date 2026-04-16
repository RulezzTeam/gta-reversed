# Global `PTR_~CSprite2d_0094f8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c cc 7e 00 00 00 00 00`

**Decoded Value:** `007ecc8c`

### C-like Declaration

```c
// Global Variable: PTR_~CSprite2d_0094f8b0
// Address:  0x94f8b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c cc 7e 00 00 00 00 00
// Decoded value:   007ecc8c

pointer PTR_~CSprite2d_0094f8b0 = 007ecc8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332c18` | _GLOBAL__sub_I_WidgetButton.cpp | — | READ | No |
| `0x3361e4` | _GLOBAL__sub_I_Radar.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ecc8c` | CSprite2d::~CSprite2d | — | — | DATA | No |
