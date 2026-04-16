# Global `vec2PlayerStartLocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8225c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gamelogic.h:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vec2PlayerStartLocation
// Address:  0xa8225c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:72


CVector vec2PlayerStartLocation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb08` | — | — | DATA | No |
| `0x4ce134` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce3e8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdea4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4e5c5c` | CPickup::Update | CPickup | WRITE | No |
