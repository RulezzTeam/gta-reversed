# Global `SkipDestination`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8211c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** gamelogic.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipDestination
// Address:  0xa8211c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:49


CVector SkipDestination;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508b0` | — | — | DATA | No |
| `0x4cf2f8` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4ce980` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4cea54` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x4cea5c` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x4cea6c` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ceaa4` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x4ceabc` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ceb48` | CGameLogic::UpdateSkip | CGameLogic | PARAM | No |
| `0x4ceb5c` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ceb70` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
