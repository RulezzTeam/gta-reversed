# Global `PTR_GetLight_00940128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ce 34 00 00 00 00 00`

**Decoded Value:** `0034ce7c`

### C-like Declaration

```c
// Global Variable: PTR_GetLight_00940128
// Address:  0x940128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ce 34 00 00 00 00 00
// Decoded value:   0034ce7c

pointer PTR_GetLight_00940128 = 0034ce7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e0f4` | GetLight | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x34ce7c` | GetLight | — | — | DATA | No |
