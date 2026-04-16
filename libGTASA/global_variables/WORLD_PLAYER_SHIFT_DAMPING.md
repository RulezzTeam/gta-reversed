# Global `WORLD_PLAYER_SHIFT_DAMPING`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9869a4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** World.cpp:1904

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 fd 34 3f`

**Decoded Value:** `0.7070000`

### C-like Declaration

```c
// Global Variable: WORLD_PLAYER_SHIFT_DAMPING
// Address:  0x9869a4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  World.cpp:1904

// Raw bytes (hex): f4 fd 34 3f
// Decoded value:   0.7070000

float WORLD_PLAYER_SHIFT_DAMPING = 0.7070000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2c0` | — | — | DATA | No |
| `0x60c4f8` | CWorld::Process | CWorld | READ | No |
