# Global `nPrintFocusHelpTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8226c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nPrintFocusHelpTimer
// Address:  0xa8226c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:75


dword nPrintFocusHelpTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff30` | — | — | DATA | No |
| `0x5a9230` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a9298` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x4cd978` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd994` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd8b0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd954` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ccfa4` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
