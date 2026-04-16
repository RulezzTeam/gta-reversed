# Global `gNumMemMoved`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2470` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.cpp:2142

**Plate Comment:** gNumMemMoved

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumMemMoved
// Address:  0xcc2470
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.cpp:2142


sdword gNumMemMoved;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6b68` | CGame::ProcessTidyUpMemory | CGame | WRITE | No |
| `0x5d6758` | MoveMem | — | READ | No |
| `0x5d6760` | MoveMem | — | WRITE | No |
| `0x5d67c4` | MoveColModelMemory | — | READ | No |
| `0x5d67cc` | MoveColModelMemory | — | WRITE | No |
| `0x5d67f4` | MoveColModelMemory | — | READ | No |
| `0x5d67fc` | MoveColModelMemory | — | WRITE | No |
| `0x5d6824` | MoveColModelMemory | — | READ | No |
| `0x5d682c` | MoveColModelMemory | — | WRITE | No |
| `0x5d6854` | MoveColModelMemory | — | READ | No |
| `0x5d685c` | MoveColModelMemory | — | WRITE | No |
| `0x5d6884` | MoveColModelMemory | — | READ | No |
| `0x5d688c` | MoveColModelMemory | — | WRITE | No |
| `0x5d6950` | MoveColModelMemory | — | READ | No |
| `0x5d6958` | MoveColModelMemory | — | WRITE | No |
