# Global `ConnectsToGiven`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90918` |
| **Type** | `Int8[64][6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 384 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6372

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ConnectsToGiven
// Address:  0xa90918
// Type:     Int8[64][6]
// Size:     384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6372


Int8[64][6] ConnectsToGiven;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950028` | — | — | DATA | No |
| `0x4e1044` | MakeSureLinkExists | — | DATA | No |
| `0x4e1108` | MakeSureLinkExists | — | DATA | No |
| `0x4e1544` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1550` | CPathFind::CompleteNewInterior | CPathFind | DATA | No |
| `0x4e1634` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1764` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1600` | CPathFind::CompleteNewInterior | CPathFind | DATA | No |
| `0x4e0e34` | CPathFind::AddNodeToNewInterior | CPathFind | DATA | No |
| `0x4e0e78` | CPathFind::AddInteriorLink | CPathFind | DATA | No |
| `0x4e0e98` | CPathFind::AddInteriorLink | CPathFind | DATA | No |
| `0x4e0eb0` | CPathFind::AddInteriorLink | CPathFind | DATA | No |
| `0x4e0ec8` | CPathFind::AddInteriorLink | CPathFind | DATA | No |
| `0x4e0f40` | CPathFind::RemoveInteriorLinks | CPathFind | WRITE | No |
