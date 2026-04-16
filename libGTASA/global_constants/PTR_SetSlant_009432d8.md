# Global `PTR_SetSlant_009432d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9432d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 ef 7c 00 00 00 00 00`

**Decoded Value:** `007cefe8`

### C-like Declaration

```c
// Global Variable: PTR_SetSlant_009432d8
// Address:  0x9432d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 ef 7c 00 00 00 00 00
// Decoded value:   007cefe8

pointer PTR_SetSlant_009432d8 = 007cefe8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324454` | CFont::SetSlant | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cefe8` | CFont::SetSlant | — | — | DATA | No |
