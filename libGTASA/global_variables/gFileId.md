# Global `gFileId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd87bb0` |
| **Type** | `u_native` |
| **Section** | `.bss` |
| **Base Type** | `ulong` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** jpeg.cpp:24

**Plate Comment:** gFileId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gFileId
// Address:  0xd87bb0
// Type:     u_native
// Base type: ulong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:24


ulong gFileId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x673d78` | HDFillInputBuffer | — | READ | No |
| `0x673dd4` | HDSkipInputData | — | READ | No |
| `0x673e88` | HDTermDestination | — | READ | No |
| `0x673e18` | HDEmptyOutputBuffer | — | READ | No |
| `0x673ec8` | JPegCompressScreenToFile | — | WRITE | No |
| `0x673efc` | JPegCompressScreenToFile | — | READ | No |
