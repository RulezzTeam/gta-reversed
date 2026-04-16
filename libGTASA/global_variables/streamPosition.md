# Global `streamPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe27ea0` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ClumpLoad.cpp:99

**Plate Comment:** streamPosition

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: streamPosition
// Address:  0xe27ea0
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClumpLoad.cpp:99


int streamPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f4b90` | RpClumpGtaStreamRead1 | — | WRITE | No |
| `0x7f4be8` | RpClumpGtaStreamRead2 | — | READ | No |
