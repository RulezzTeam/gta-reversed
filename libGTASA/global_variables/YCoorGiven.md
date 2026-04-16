# Global `YCoorGiven`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa906d8` |
| **Type** | `float[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6369

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: YCoorGiven
// Address:  0xa906d8
// Type:     float[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6369


float[64] YCoorGiven;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df78` | — | — | DATA | No |
| `0x4e1378` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0e04` | CPathFind::AddNodeToNewInterior | CPathFind | DATA | No |
| `0x4e0ff8` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | DATA | No |
