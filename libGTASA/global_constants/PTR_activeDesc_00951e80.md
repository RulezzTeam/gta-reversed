# Global `PTR_activeDesc_00951e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 60 99 00 00 00 00 00`

**Decoded Value:** `009960a4`

### C-like Declaration

```c
// Global Variable: PTR_activeDesc_00951e80
// Address:  0x951e80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 60 99 00 00 00 00 00
// Decoded value:   009960a4

pointer PTR_activeDesc_00951e80 = 009960a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3322d0` | _GLOBAL__sub_I_RQES2Buffer.cpp | — | READ | No |
| `0x360c3c` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360d20` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360dd8` | RQ_Command_rqDrawIndexed | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9960a4` | — | — | — | DATA | No |
