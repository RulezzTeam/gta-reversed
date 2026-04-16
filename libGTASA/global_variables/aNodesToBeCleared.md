# Global `aNodesToBeCleared`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8b698` |
| **Type** | `CNodeAddress[5000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20000 bytes |

## Comments

**EOL Comment:** pathfind.cpp:1670

**Plate Comment:** aNodesToBeCleared

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aNodesToBeCleared
// Address:  0xa8b698
// Type:     CNodeAddress[5000]
// Size:     20000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:1670


CNodeAddress[5000] aNodesToBeCleared;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4dbe3c` | CPathFind::DoPathSearch | CPathFind | WRITE | No |
| `0x4dc0c4` | CPathFind::DoPathSearch | CPathFind | READ | No |
| `0x4dc24c` | CPathFind::DoPathSearch | CPathFind | READ | No |
| `0x3334bc` | _GLOBAL__sub_I_pathfind.cpp | — | WRITE | No |
