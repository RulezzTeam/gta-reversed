# Global `s_tempStorageSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b8490` |
| **Type** | `NvS32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_hhdds.cpp:887

**Plate Comment:** s_tempStorageSize

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_tempStorageSize
// Address:  0x9b8490
// Type:     NvS32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_hhdds.cpp:887


sdword s_tempStorageSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42e8f8` | NVCompressFlush | — | WRITE | No |
| `0x42dcc8` | NVCompressToDXT | — | READ | No |
| `0x42dd14` | NVCompressToDXT | — | WRITE | No |
