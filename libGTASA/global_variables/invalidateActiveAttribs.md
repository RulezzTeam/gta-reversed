# Global `invalidateActiveAttribs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996060` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:12

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: invalidateActiveAttribs
// Address:  0x996060
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:12


bool invalidateActiveAttribs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a268` | — | — | DATA | No |
| `0x360c44` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360c80` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360cd8` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360d30` | RQ_Command_rqSetVertexDescription | — | WRITE | No |
