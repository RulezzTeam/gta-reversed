# Global `PTR_vecLastMouse_00951f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 29 cc 00 00 00 00 00`

**Decoded Value:** `00cc299c`

### C-like Declaration

```c
// Global Variable: PTR_vecLastMouse_00951f30
// Address:  0x951f30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 29 cc 00 00 00 00 00
// Decoded value:   00cc299c

pointer PTR_vecLastMouse_00951f30 = 00cc299c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5db5a4` | CPad::UpdatePads | CPad | READ | No |
| `0x334fac` | _GLOBAL__sub_I_Pad.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc299c` | — | — | — | DATA | No |
