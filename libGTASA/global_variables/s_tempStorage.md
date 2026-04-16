# Global `s_tempStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b8488` |
| **Type** | `NvS8 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_hhdds.cpp:886

**Plate Comment:** s_tempStorage

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_tempStorage
// Address:  0x9b8488
// Type:     NvS8 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_hhdds.cpp:886


NvS8 * s_tempStorage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42e8e0` | NVCompressFlush | — | READ | No |
| `0x42e8f4` | NVCompressFlush | — | WRITE | No |
| `0x42dcb8` | NVCompressToDXT | — | READ | No |
| `0x42dd20` | NVCompressToDXT | — | WRITE | No |
| `0x42c4b8` | NVCompressToDXT | — | READ | No |
