# Global `streamPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28560` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdLoad.cpp:261

**Plate Comment:** streamPosition

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: streamPosition
// Address:  0xe28560
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdLoad.cpp:261


sdword streamPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f8410` | RwTexDictionaryGtaStreamRead1 | — | WRITE | No |
| `0x7f8468` | RwTexDictionaryGtaStreamRead2 | — | READ | No |
