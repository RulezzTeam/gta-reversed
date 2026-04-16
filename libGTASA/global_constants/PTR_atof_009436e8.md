# Global `PTR_atof_009436e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9436e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 e3 e3 00 00 00 00 00`

**Decoded Value:** `00e3e3e8`

### C-like Declaration

```c
// Global Variable: PTR_atof_009436e8
// Address:  0x9436e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 e3 e3 00 00 00 00 00
// Decoded value:   00e3e3e8

pointer PTR_atof_009436e8 = 00e3e3e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324c74` | <EXTERNAL>::atof | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e3e8` | <EXTERNAL>::atof | — | — | DATA | No |
