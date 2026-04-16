# Global `PTR_printf_009416d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 e3 e3 00 00 00 00 00`

**Decoded Value:** `00e3e308`

### C-like Declaration

```c
// Global Variable: PTR_printf_009416d8
// Address:  0x9416d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 e3 e3 00 00 00 00 00
// Decoded value:   00e3e308

pointer PTR_printf_009416d8 = 00e3e308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320c54` | <EXTERNAL>::printf | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e308` | <EXTERNAL>::printf | — | — | DATA | No |
