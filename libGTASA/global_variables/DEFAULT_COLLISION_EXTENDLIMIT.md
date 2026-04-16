# Global `DEFAULT_COLLISION_EXTENDLIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf0c` |
| **Type** | `int16` |
| **Section** | `.data` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Automobile.cpp:149

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c4 09`

**Decoded Value:** `0x9c4`

### C-like Declaration

```c
// Global Variable: DEFAULT_COLLISION_EXTENDLIMIT
// Address:  0x98cf0c
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:149

// Raw bytes (hex): c4 09
// Decoded value:   0x9c4

sword DEFAULT_COLLISION_EXTENDLIMIT = 0x9c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edf8` | — | — | DATA | No |
| `0x77bc44` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x770134` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x77029c` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x7701ec` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x770270` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x770350` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
