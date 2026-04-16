# Global `PTR_psTerminate_00941c78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ab 80 00 00 00 00 00`

**Decoded Value:** `0080ab20`

### C-like Declaration

```c
// Global Variable: PTR_psTerminate_00941c78
// Address:  0x941c78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ab 80 00 00 00 00 00
// Decoded value:   0080ab20

pointer PTR_psTerminate_00941c78 = 0080ab20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321794` | psTerminate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80ab20` | psTerminate | — | — | DATA | No |
