# Global `lastSeenWorldExtraData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b088` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** babinwor.cpp:70

**Plate Comment:** lastSeenWorldExtraData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastSeenWorldExtraData
// Address:  0x99b088
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  babinwor.cpp:70


dword lastSeenWorldExtraData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b8fb0` | RpWorldStreamRead | — | WRITE | No |
| `0x3b8fc8` | RpWorldStreamRead | — | READ | No |
| `0x3b8180` | _rpReadWorldRights | — | PARAM | No |
