# Global `PTR_ms_cutsceneProcessing_0094c998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `26 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8926`

### C-like Declaration

```c
// Global Variable: PTR_ms_cutsceneProcessing_0094c998
// Address:  0x94c998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 26 89 ca 00 00 00 00 00
// Decoded value:   00ca8926

pointer PTR_ms_cutsceneProcessing_0094c998 = 00ca8926;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb704` | CPopulation::Update | CPopulation | READ | No |
| `0x4ca2bc` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x7da7b4` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x492714` | CStreaming::Update | CStreaming | READ | No |
| `0x51a8b8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x569b28` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x4d0ffc` | CGangWars::Update | CGangWars | READ | No |
| `0x79057c` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x61fa6c` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61fa88` | CHud::DrawAfterFade | CHud | READ | No |
| `0x64fc98` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fe4c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x7d793c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x457690` | MobileMenu::InitForSignedOut | MobileMenu | READ | No |
| `0x5d6338` | CGame::Process | CGame | READ | No |
| `0x496640` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x495f6c` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x4cd668` | CGameLogic::Update | CGameLogic | READ | No |
| `0x79cae4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8926` | — | — | — | DATA | No |
