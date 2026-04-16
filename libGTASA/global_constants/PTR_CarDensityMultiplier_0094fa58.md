# Global `PTR_CarDensityMultiplier_0094fa58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebf4`

### C-like Declaration

```c
// Global Variable: PTR_CarDensityMultiplier_0094fa58
// Address:  0x94fa58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 eb 95 00 00 00 00 00
// Decoded value:   0095ebf4

pointer PTR_CarDensityMultiplier_0094fa58 = 0095ebf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abd30` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x67bdb8` | CPools::Load | CPools | READ | No |
| `0x6cc018` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x67a958` | SaveSomeStaticSettings | — | READ | No |
| `0x67ab2c` | CPools::Save | CPools | READ | No |
| `0x67a9c8` | LoadSomeStaticSettings | — | READ | No |
| `0x4aab0c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aac84` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4efd2c` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x64fd54` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f414` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x5d64d0` | CGame::Process | CGame | READ | No |
| `0x5d6590` | CGame::Process | CGame | READ | No |
| `0x5d65ac` | CGame::Process | CGame | READ | No |
| `0x5d6500` | CGame::Process | CGame | READ | No |
| `0x64e890` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x50ef64` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebf4` | — | — | — | DATA | No |
