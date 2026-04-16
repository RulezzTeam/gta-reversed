# Global `PTR_Shutdown_0093f458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 fe 4d 00 00 00 00 00`

**Decoded Value:** `004dfe20`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_0093f458
// Address:  0x93f458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 fe 4d 00 00 00 00 00
// Decoded value:   004dfe20

pointer PTR_Shutdown_0093f458 = 004dfe20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c754` | CPathFind::Shutdown | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4dfe20` | CPathFind::Shutdown | — | — | DATA | No |
