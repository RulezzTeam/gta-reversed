# Global `modelForceColorAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b299` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** native.cpp:354

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: modelForceColorAlpha
// Address:  0x99b299
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  native.cpp:354


bool modelForceColorAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950da8` | — | — | DATA | No |
| `0x3cb1d0` | _rpGeometryNativeRead | — | READ | No |
| `0x495200` | CStreaming::ConvertBufferToObject | CStreaming | WRITE | No |
