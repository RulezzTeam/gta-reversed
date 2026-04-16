# Global `_rwPluginRegFreeListBlockSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac6c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batkreg.cpp:60

**Plate Comment:** _rwPluginRegFreeListBlockSize

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 00 00 00`

**Decoded Value:** `0x40`

### C-like Declaration

```c
// Global Variable: _rwPluginRegFreeListBlockSize
// Address:  0x95ac6c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batkreg.cpp:60

// Raw bytes (hex): 40 00 00 00
// Decoded value:   0x40

sdword _rwPluginRegFreeListBlockSize = 0x40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x381368` | RwPluginRegistrySetFreeListCreateParams | — | WRITE | No |
| `0x381384` | _rwPluginRegistryOpen | — | READ | No |
