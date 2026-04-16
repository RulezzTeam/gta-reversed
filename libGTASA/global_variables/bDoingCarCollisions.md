# Global `bDoingCarCollisions`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcae9` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDoingCarCollisions
// Address:  0xcdcae9
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:70


uchar bDoingCarCollisions;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee48` | — | — | DATA | No |
| `0x606e70` | CWorld::Initialise | CWorld | WRITE | No |
| `0x5d5d58` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
