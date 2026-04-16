# Global `eOldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985d98` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Game.cpp:1749

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: eOldMode
// Address:  0x985d98
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Game.cpp:1749

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int eOldMode = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6510` | CGame::Process | CGame | WRITE | No |
| `0x5d64f0` | CGame::Process | CGame | READ | No |
| `0x5d64e0` | CGame::Process | CGame | READ | No |
