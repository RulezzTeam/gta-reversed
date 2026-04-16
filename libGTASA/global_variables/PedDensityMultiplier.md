# Global `PedDensityMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c45c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:154

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: PedDensityMultiplier
// Address:  0x98c45c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Population.h:154

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float PedDensityMultiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cdf8` | — | — | DATA | No |
| `0x67bdd8` | CPools::Load | CPools | PARAM | No |
| `0x515668` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x6cc0a8` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cc158` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4c8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x67a9a0` | SaveSomeStaticSettings | — | READ | No |
| `0x67ab74` | CPools::Save | CPools | READ | No |
| `0x67a9e8` | LoadSomeStaticSettings | — | PARAM | No |
| `0x4efd20` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x64fd58` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f42c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
| `0x64e894` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x6cdf10` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
