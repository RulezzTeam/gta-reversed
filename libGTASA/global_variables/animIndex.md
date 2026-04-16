# Global `animIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2478` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.cpp:2857

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: animIndex
// Address:  0xcc2478
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.cpp:2857


sdword animIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6c78` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x5d6c94` | CGame::ProcessTidyUpMemory | CGame | WRITE | No |
