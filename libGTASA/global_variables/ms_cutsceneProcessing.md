# Global `ms_cutsceneProcessing`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8926` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneProcessing
// Address:  0xca8926
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:132


bool ms_cutsceneProcessing;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c998` | — | — | DATA | No |
| `0x6cb714` | CPopulation::Update | CPopulation | READ | No |
| `0x4ca2c0` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x7da7bc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x492718` | CStreaming::Update | CStreaming | READ | No |
| `0x51a8c0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | WRITE | No |
| `0x569b48` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x4d100c` | CGangWars::Update | CGangWars | READ | No |
| `0x790580` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x61fa70` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61fa8c` | CHud::DrawAfterFade | CHud | READ | No |
| `0x64fca4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64fe5c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x7d794c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x457694` | MobileMenu::InitForSignedOut | MobileMenu | READ | No |
| `0x5d6340` | CGame::Process | CGame | READ | No |
| `0x496644` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x495f70` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x4cd66c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x79cae8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
