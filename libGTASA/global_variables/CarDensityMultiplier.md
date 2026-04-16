# Global `CarDensityMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebf4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:129

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: CarDensityMultiplier
// Address:  0x95ebf4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  carctrl.h:129

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float CarDensityMultiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa58` | — | — | DATA | No |
| `0x4abd40` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x67bdb8` | CPools::Load | CPools | PARAM | No |
| `0x6cc024` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x67a964` | SaveSomeStaticSettings | — | READ | No |
| `0x67ab38` | CPools::Save | CPools | READ | No |
| `0x67a9c8` | LoadSomeStaticSettings | — | PARAM | No |
| `0x4aab14` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aac90` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4efd30` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x64fd5c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f430` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
| `0x5d6508` | CGame::Process | CGame | WRITE | No |
| `0x5d6598` | CGame::Process | CGame | WRITE | No |
| `0x5d65b4` | CGame::Process | CGame | WRITE | No |
| `0x64e8ac` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x50ef68` | CRunningScript::ProcessCommands400To499 | CRunningScript | WRITE | No |
