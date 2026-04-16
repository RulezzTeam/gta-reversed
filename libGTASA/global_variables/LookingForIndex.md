# Global `LookingForIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90adc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6937

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LookingForIndex
// Address:  0xa90adc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6937


sdword LookingForIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e2364` | CPathFind::FindParkingNodeInArea | CPathFind | READ | No |
| `0x4e2474` | CPathFind::FindParkingNodeInArea | CPathFind | WRITE | No |
