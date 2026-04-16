# Global `PTR_AddOne_00944ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944ad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c cc 52 00 00 00 00 00`

**Decoded Value:** `0052cc9c`

### C-like Declaration

```c
// Global Variable: PTR_AddOne_00944ad0
// Address:  0x944ad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c cc 52 00 00 00 00 00
// Decoded value:   0052cc9c

pointer PTR_AddOne_00944ad0 = 0052cc9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327444` | CSetPieces::AddOne | CSetPieces | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52cc9c` | CSetPieces::AddOne | — | — | DATA | No |
