# Global `ms_disableStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2180` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:490

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_disableStreaming
// Address:  0x9f2180
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:490


bool ms_disableStreaming;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b028` | — | — | DATA | No |
| `0x514bf8` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x515a54` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x492574` | CStreaming::Update | CStreaming | READ | No |
| `0x492600` | CStreaming::Update | CStreaming | READ | No |
| `0x49190c` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x629764` | CRadar::StreamRadarSections | CRadar | READ | No |
| `0x6d0138` | CPopulation::AddPedInCar | CPopulation | READ | No |
| `0x4effac` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x64fff0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x6573f8` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x64f434` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
| `0x5f6370` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x4a5b34` | CColStore::LoadCollision | CColStore | READ | No |
| `0x5f613c` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x4a5ed4` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x43ca58` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x43cd34` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |
