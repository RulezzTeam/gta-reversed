# Global `NumLinksToExteriorNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90a98` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6374

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumLinksToExteriorNodes
// Address:  0xa90a98
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6374


sdword NumLinksToExteriorNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b138` | — | — | DATA | No |
| `0x4e1294` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e187c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e18d8` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0da4` | CPathFind::StartNewInterior | CPathFind | WRITE | No |
| `0x4e0ee0` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | READ | No |
| `0x4e0efc` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | WRITE | No |
