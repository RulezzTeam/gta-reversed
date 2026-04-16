# Global `lastSeenWorldRightsPluginId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b084` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** babinwor.cpp:69

**Plate Comment:** lastSeenWorldRightsPluginId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastSeenWorldRightsPluginId
// Address:  0x99b084
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  babinwor.cpp:69


dword lastSeenWorldRightsPluginId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b8fac` | RpWorldStreamRead | — | WRITE | No |
| `0x3b8fbc` | RpWorldStreamRead | — | READ | No |
| `0x3b8160` | _rpReadWorldRights | — | PARAM | No |
