# Global `dummyIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2480` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.cpp:2860

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: dummyIndex
// Address:  0xcc2480
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.cpp:2860


sdword dummyIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6bfc` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x5d6c54` | CGame::ProcessTidyUpMemory | CGame | WRITE | No |
| `0x5d6c6c` | CGame::ProcessTidyUpMemory | CGame | WRITE | No |
