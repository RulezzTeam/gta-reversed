# Global `gameTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2450` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.cpp:338

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gameTxdSlot
// Address:  0xcc2450
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.cpp:338


sdword gameTxdSlot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951978` | — | — | DATA | No |
| `0x65e400` | CGame::Init1 | CGame | WRITE | No |
| `0x65e408` | CGame::Init1 | CGame | READ | No |
| `0x65e43c` | CGame::Init1 | CGame | READ | No |
| `0x5d5c94` | CGame::Shutdown | CGame | READ | No |
