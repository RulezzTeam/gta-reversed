# Global `PTR_IsPressed_009443f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9443f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 68 44 00 00 00 00 00`

**Decoded Value:** `0044684c`

### C-like Declaration

```c
// Global Variable: PTR_IsPressed_009443f8
// Address:  0x9443f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 68 44 00 00 00 00 00
// Decoded value:   0044684c

pointer PTR_IsPressed_009443f8 = 0044684c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326694` | CHID::IsPressed | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x44684c` | CHID::IsPressed | — | — | DATA | No |
