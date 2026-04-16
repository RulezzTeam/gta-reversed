# Global `texLoadTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2854c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdLoad.cpp:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: texLoadTime
// Address:  0xe2854c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdLoad.cpp:41


float texLoadTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e110` | — | — | DATA | No |
| `0x7f8228` | RwTextureGtaStreamRead | — | READ | No |
| `0x7f8248` | RwTextureGtaStreamRead | — | WRITE | No |
