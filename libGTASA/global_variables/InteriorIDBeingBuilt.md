# Global `InteriorIDBeingBuilt`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905cc` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6365

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InteriorIDBeingBuilt
// Address:  0xa905cc
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6365


dword InteriorIDBeingBuilt;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0b8` | — | — | DATA | No |
| `0x4e12e8` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0d9c` | CPathFind::StartNewInterior | CPathFind | WRITE | No |
