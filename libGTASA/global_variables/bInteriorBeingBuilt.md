# Global `bInteriorBeingBuilt`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905c9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6364

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bInteriorBeingBuilt
// Address:  0xa905c9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6364


bool bInteriorBeingBuilt;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4c0` | — | — | DATA | No |
| `0x4e1904` | CPathFind::CompleteNewInterior | CPathFind | WRITE | No |
| `0x4e0d90` | CPathFind::StartNewInterior | CPathFind | WRITE | No |
