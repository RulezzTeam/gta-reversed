# Global `LastTimeGlassBroken`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde31e0` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.cpp:1872

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastTimeGlassBroken
// Address:  0xde31e0
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.cpp:1872


dword LastTimeGlassBroken;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d237c` | CGlass::BreakGlassPhysically | CGlass | READ | No |
| `0x7d255c` | CGlass::BreakGlassPhysically | CGlass | WRITE | No |
