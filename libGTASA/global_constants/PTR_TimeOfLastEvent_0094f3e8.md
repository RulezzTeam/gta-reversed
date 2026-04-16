# Global `PTR_TimeOfLastEvent_0094f3e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f3e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82114`

### C-like Declaration

```c
// Global Variable: PTR_TimeOfLastEvent_0094f3e8
// Address:  0x94f3e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 21 a8 00 00 00 00 00
// Decoded value:   00a82114

pointer PTR_TimeOfLastEvent_0094f3e8 = 00a82114;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f0864` | CPlayerInfo::PlayerFailedCriticalMission | CPlayerInfo | READ | No |
| `0x4c900c` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c868c` | CDarkel::Update | CDarkel | READ | No |
| `0x4c8708` | CDarkel::Update | CDarkel | READ | No |
| `0x67f188` | CGameLogic::Load | CGameLogic | READ | No |
| `0x4cef4c` | CGameLogic::ForceDeathRestart | CGameLogic | READ | No |
| `0x67f078` | CGameLogic::Save | CGameLogic | READ | No |
| `0x4cd728` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cda14` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cda80` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdae4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdc48` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdb94` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd7a4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd804` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ccf88` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |
| `0x4cd108` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82114` | — | — | — | DATA | No |
