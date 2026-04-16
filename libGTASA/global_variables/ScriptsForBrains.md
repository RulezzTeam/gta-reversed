# Global `ScriptsForBrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf613c` |
| **Type** | `CScriptsForBrains` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1400 bytes |

## Comments

**EOL Comment:** script.h:1018

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptsForBrains
// Address:  0xaf613c
// Type:     CScriptsForBrains
// Size:     1400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1018


CScriptsForBrains ScriptsForBrains;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cca8` | — | — | DATA | No |
| `0x63bde4` | CObject::~CObject | CObject | DATA | No |
| `0x50c65c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | PARAM | No |
| `0x6ccc9c` | CPopulation::AddToPopulation | CPopulation | PARAM | No |
| `0x5cb178` | CEntity::DestroyEffects | CEntity | PARAM | No |
| `0x63b2ec` | CDummyObject::CreateObject | CDummyObject | PARAM | No |
| `0x333738` | _GLOBAL__sub_I_script.cpp | — | PARAM | No |
| `0x5cabf0` | CEntity::CreateEffects | CEntity | PARAM | No |
| `0x4f2c34` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x4f9e78` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | DATA | No |
| `0x4f9e90` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | PARAM | No |
| `0x4f9eb4` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | DATA | No |
| `0x4f9ecc` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | PARAM | No |
| `0x502d10` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | PARAM | No |
| `0x6316a8` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | PARAM | No |
| `0x4ffed0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | PARAM | No |
| `0x509968` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x78fbac` | CCarGenerator::DoInternalProcessing | CCarGenerator | PARAM | No |
| `0x67e5d4` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x506fa8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506f30` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x67d95c` | CTheScripts::Save | CTheScripts | READ | No |
| `0x69545c` | CPed::~CPed | CPed | DATA | No |
| `0x6f4594` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | PARAM | No |
| `0x6f45d8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | PARAM | No |
