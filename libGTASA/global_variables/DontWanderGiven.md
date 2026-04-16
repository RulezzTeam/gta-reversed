# Global `DontWanderGiven`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa908d8` |
| **Type** | `bool[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6371

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DontWanderGiven
// Address:  0xa908d8
// Type:     bool[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6371


bool[64] DontWanderGiven;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fbc0` | — | — | DATA | No |
| `0x4e1464` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1330` | CPathFind::CompleteNewInterior | CPathFind | PARAM | No |
| `0x4e0de8` | CPathFind::AddNodeToNewInterior | CPathFind | DATA | No |
