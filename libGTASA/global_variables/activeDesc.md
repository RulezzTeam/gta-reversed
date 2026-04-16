# Global `activeDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9960a4` |
| **Type** | `RQVertexBufferDescription` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 140 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:378

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: activeDesc
// Address:  0x9960a4
// Type:     RQVertexBufferDescription
// Size:     140 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:378


RQVertexBufferDescription activeDesc;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e80` | — | — | DATA | No |
| `0x3322d4` | _GLOBAL__sub_I_RQES2Buffer.cpp | — | WRITE | No |
| `0x360c74` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360c94` | RQ_Command_rqSetVertexDescription | — | PARAM | No |
| `0x360d20` | RQ_Command_rqSetVertexDescription | — | PARAM | No |
| `0x360ddc` | RQ_Command_rqDrawIndexed | — | READ | No |
