# Global `PTR_ms_disableStreaming_0094b028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 21 9f 00 00 00 00 00`

**Decoded Value:** `009f2180`

### C-like Declaration

```c
// Global Variable: PTR_ms_disableStreaming_0094b028
// Address:  0x94b028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 21 9f 00 00 00 00 00
// Decoded value:   009f2180

pointer PTR_ms_disableStreaming_0094b028 = 009f2180;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x514bf0` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x515a4c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x492560` | CStreaming::Update | CStreaming | READ | No |
| `0x4918ec` | CStreaming::ReInit | CStreaming | READ | No |
| `0x629760` | CRadar::StreamRadarSections | CRadar | READ | No |
| `0x4effa0` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x64ffec` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x6573e8` | CStreaming::Init2 | CStreaming | READ | No |
| `0x64f418` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x5f6338` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x4a5b24` | CColStore::LoadCollision | CColStore | READ | No |
| `0x5f5fd4` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x4a5ecc` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x43ca48` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x43cd2c` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9f2180` | — | — | — | DATA | No |
