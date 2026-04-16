# Global `PTR_Save_0093ddd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ddd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 f1 67 00 00 00 00 00`

**Decoded Value:** `0067f1f8`

### C-like Declaration

```c
// Global Variable: PTR_Save_0093ddd8
// Address:  0x93ddd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 f1 67 00 00 00 00 00
// Decoded value:   0067f1f8

pointer PTR_Save_0093ddd8 = 0067f1f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319a54` | CPathFind::Save | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67f1f8` | CPathFind::Save | — | — | DATA | No |
