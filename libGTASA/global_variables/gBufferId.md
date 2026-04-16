# Global `gBufferId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd87ba8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** jpeg.cpp:25

**Plate Comment:** gBufferId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gBufferId
// Address:  0xd87ba8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:25


sdword gBufferId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x673ac4` | BufferFillInputBuffer | — | READ | No |
| `0x673b0c` | BufferFillInputBuffer | — | WRITE | No |
| `0x673b64` | JPegDecompressToVramFromBuffer | — | WRITE | No |
