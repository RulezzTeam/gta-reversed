# Global `gPathPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905bc` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6075

**Plate Comment:** gPathPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPathPosn
// Address:  0xa905bc
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6075


CVector gPathPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e0200` | CPathFind::SetPathsNeededAtPosition | CPathFind | WRITE | No |
| `0x4e03c8` | CPathFind::UpdateStreaming | CPathFind | READ | No |
