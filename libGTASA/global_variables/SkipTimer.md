# Global `SkipTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82130` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:52

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipTimer
// Address:  0xa82130
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:52


dword SkipTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec90` | — | — | DATA | No |
| `0x4cf304` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4ceb28` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4cea3c` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4cec88` | CGameLogic::UpdateSkip | CGameLogic | WRITE | No |
| `0x4ce9e0` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
