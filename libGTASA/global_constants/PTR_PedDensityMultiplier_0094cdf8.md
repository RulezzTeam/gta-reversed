# Global `PTR_PedDensityMultiplier_0094cdf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c c4 98 00 00 00 00 00`

**Decoded Value:** `0098c45c`

### C-like Declaration

```c
// Global Variable: PTR_PedDensityMultiplier_0094cdf8
// Address:  0x94cdf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c c4 98 00 00 00 00 00
// Decoded value:   0098c45c

pointer PTR_PedDensityMultiplier_0094cdf8 = 0098c45c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bdd8` | CPools::Load | CPools | READ | No |
| `0x515664` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x6cc098` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4c0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x67a994` | SaveSomeStaticSettings | — | READ | No |
| `0x67ab68` | CPools::Save | CPools | READ | No |
| `0x67a9e8` | LoadSomeStaticSettings | — | READ | No |
| `0x4efd10` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x64fd50` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f410` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64e87c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x6cdf04` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c45c` | — | — | — | DATA | No |
