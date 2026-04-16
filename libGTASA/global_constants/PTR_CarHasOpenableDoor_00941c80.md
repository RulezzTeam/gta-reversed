# Global `PTR_CarHasOpenableDoor_00941c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 8b 71 00 00 00 00 00`

**Decoded Value:** `00718b3c`

### C-like Declaration

```c
// Global Variable: PTR_CarHasOpenableDoor_00941c80
// Address:  0x941c80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 8b 71 00 00 00 00 00
// Decoded value:   00718b3c

pointer PTR_CarHasOpenableDoor_00941c80 = 00718b3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3217a4` | CCarEnterExit::CarHasOpenableDoor | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x718b3c` | CCarEnterExit::CarHasOpenableDoor | — | — | DATA | No |
