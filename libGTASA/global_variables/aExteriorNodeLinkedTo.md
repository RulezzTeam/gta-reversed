# Global `aExteriorNodeLinkedTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90abc` |
| **Type** | `CNodeAddress[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6376

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aExteriorNodeLinkedTo
// Address:  0xa90abc
// Type:     CNodeAddress[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6376


CNodeAddress[8] aExteriorNodeLinkedTo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d380` | — | — | DATA | No |
| `0x333560` | _GLOBAL__sub_I_pathfind.cpp | — | WRITE | No |
| `0x4e12b4` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e18ac` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0ef8` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | DATA | No |
