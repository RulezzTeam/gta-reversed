# Global `PTR_lseek_00944bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 e4 e3 00 00 00 00 00`

**Decoded Value:** `00e3e4f8`

### C-like Declaration

```c
// Global Variable: PTR_lseek_00944bf0
// Address:  0x944bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 e4 e3 00 00 00 00 00
// Decoded value:   00e3e4f8

pointer PTR_lseek_00944bf0 = 00e3e4f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327684` | <EXTERNAL>::lseek | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e4f8` | <EXTERNAL>::lseek | — | — | DATA | No |
