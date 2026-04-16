# Global `n2PlayerPedInFocus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f834` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:74

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: n2PlayerPedInFocus
// Address:  0x95f834
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  gamelogic.h:74

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

dword n2PlayerPedInFocus = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc00` | — | — | DATA | No |
| `0x623754` | CRadar::DrawMap | CRadar | READ | No |
| `0x5a8b54` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x4cf15c` | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | READ | No |
| `0x5bf460` | CCamera::StopCooperativeCamMode | CCamera | WRITE | No |
| `0x5bf448` | CCamera::StartCooperativeCamMode | CCamera | WRITE | No |
| `0x4cee58` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | WRITE | No |
| `0x4ceffc` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4cd964` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce1bc` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ce470` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdf30` | CGameLogic::Update | CGameLogic | WRITE | No |
