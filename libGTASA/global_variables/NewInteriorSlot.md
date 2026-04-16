# Global `NewInteriorSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905d0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6366

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewInteriorSlot
// Address:  0xa905d0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6366


sdword NewInteriorSlot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd98` | — | — | DATA | No |
| `0x4e12a0` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e12f8` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e16bc` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e16d0` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e16e4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1784` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e17a4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e17c4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e17e4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1804` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1838` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1858` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e18a0` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1724` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0dc0` | CPathFind::StartNewInterior | CPathFind | WRITE | No |
| `0x4e0e1c` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
