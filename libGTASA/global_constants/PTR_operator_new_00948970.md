# Global `PTR_operator_new_00948970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948970` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c a5 5c 00 00 00 00 00`

**Decoded Value:** `005ca55c`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_00948970
// Address:  0x948970
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c a5 5c 00 00 00 00 00
// Decoded value:   005ca55c

pointer PTR_operator_new_00948970 = 005ca55c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f184` | CDummy::operator_new | CDummy | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca55c` | CDummy::operator_new | — | — | DATA | No |
