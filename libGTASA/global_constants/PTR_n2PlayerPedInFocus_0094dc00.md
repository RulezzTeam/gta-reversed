# Global `PTR_n2PlayerPedInFocus_0094dc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 f8 95 00 00 00 00 00`

**Decoded Value:** `0095f834`

### C-like Declaration

```c
// Global Variable: PTR_n2PlayerPedInFocus_0094dc00
// Address:  0x94dc00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 f8 95 00 00 00 00 00
// Decoded value:   0095f834

pointer PTR_n2PlayerPedInFocus_0094dc00 = 0095f834;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623750` | CRadar::DrawMap | CRadar | READ | No |
| `0x5a8b4c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x4cf158` | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | READ | No |
| `0x5bf458` | CCamera::StopCooperativeCamMode | CCamera | READ | No |
| `0x5bf438` | CCamera::StartCooperativeCamMode | CCamera | READ | No |
| `0x4cee4c` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | READ | No |
| `0x4ceff8` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4cd960` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce1b0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce464` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdf28` | CGameLogic::Update | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f834` | — | — | — | DATA | No |
