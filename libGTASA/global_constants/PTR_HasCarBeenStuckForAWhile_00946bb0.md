# Global `PTR_HasCarBeenStuckForAWhile_00946bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946bb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 16 4f 00 00 00 00 00`

**Decoded Value:** `004f169c`

### C-like Declaration

```c
// Global Variable: PTR_HasCarBeenStuckForAWhile_00946bb0
// Address:  0x946bb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 16 4f 00 00 00 00 00
// Decoded value:   004f169c

pointer PTR_HasCarBeenStuckForAWhile_00946bb0 = 004f169c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b604` | CStuckCarCheck::HasCarBeenStuckForAWhile | CStuckCarCheck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f169c` | CStuckCarCheck::HasCarBeenStuckForAWhile | — | — | DATA | No |
