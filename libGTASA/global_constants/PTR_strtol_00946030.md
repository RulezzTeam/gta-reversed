# Global `PTR_strtol_00946030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e5e8`

### C-like Declaration

```c
// Global Variable: PTR_strtol_00946030
// Address:  0x946030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 e5 e3 00 00 00 00 00
// Decoded value:   00e3e5e8

pointer PTR_strtol_00946030 = 00e3e5e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329f04` | <EXTERNAL>::strtol | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e5e8` | <EXTERNAL>::strtol | — | — | DATA | No |
