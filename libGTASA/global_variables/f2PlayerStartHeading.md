# Global `f2PlayerStartHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82268` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: f2PlayerStartHeading
// Address:  0xa82268
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:73


float f2PlayerStartHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e0b8` | — | — | DATA | No |
| `0x4ce12c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce3e0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cde9c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4e60bc` | CPickup::Update | CPickup | WRITE | No |
