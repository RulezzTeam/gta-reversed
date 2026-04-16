# Global `texNumLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28550` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdLoad.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: texNumLoaded
// Address:  0xe28550
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdLoad.cpp:42


sdword texNumLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bad0` | — | — | DATA | No |
| `0x7f822c` | RwTextureGtaStreamRead | — | READ | No |
| `0x7f824c` | RwTextureGtaStreamRead | — | WRITE | No |
