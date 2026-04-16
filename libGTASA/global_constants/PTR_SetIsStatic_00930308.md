# Global `PTR_SetIsStatic_00930308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x930308` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a8 e8 63 00 00 00 00 00`

**Decoded Value:** `0063e8a8`

### C-like Declaration

```c
// Global Variable: PTR_SetIsStatic_00930308
// Address:  0x930308
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a8 e8 63 00 00 00 00 00
// Decoded value:   0063e8a8

pointer PTR_SetIsStatic_00930308 = 0063e8a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63b554` | CHandObject::CHandObject | CHandObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63e8a8` | CObject::SetIsStatic | — | — | DATA | No |
