# Global `aInteriorNodeLinkedToExterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90a9c` |
| **Type** | `Int32[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6375

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aInteriorNodeLinkedToExterior
// Address:  0xa90a9c
// Type:     Int32[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6375


Int32[8] aInteriorNodeLinkedToExterior;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa80` | — | — | DATA | No |
| `0x4e18a8` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0ef4` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | DATA | No |
