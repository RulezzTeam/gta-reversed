# Global `NumNodesGiven`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905d4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6367

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumNodesGiven
// Address:  0xa905d4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6367


sdword NumNodesGiven;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e70` | — | — | DATA | No |
| `0x4e1280` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1308` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1520` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e16f4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e181c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e185c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0da0` | CPathFind::StartNewInterior | CPathFind | WRITE | No |
| `0x4e0ddc` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
| `0x4e0e4c` | CPathFind::AddNodeToNewInterior | CPathFind | WRITE | No |
| `0x4e0f0c` | CPathFind::RemoveInteriorLinks | CPathFind | READ | No |
