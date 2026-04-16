# Global `nPrintFocusHelpCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82270` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nPrintFocusHelpCounter
// Address:  0xa82270
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:76


dword nPrintFocusHelpCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd60` | — | — | DATA | No |
| `0x5a9244` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a9288` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a929c` | CCam::Process_Cam_TwoPlayer | CCam | WRITE | No |
| `0x4cd88c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd8f8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd958` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd944` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ccfb0` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
