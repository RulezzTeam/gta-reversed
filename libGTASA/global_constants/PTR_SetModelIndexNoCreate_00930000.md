# Global `PTR_SetModelIndexNoCreate_00930000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x930000` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c4 a7 5c 00 00 00 00 00`

**Decoded Value:** `005ca7c4`

### C-like Declaration

```c
// Global Variable: PTR_SetModelIndexNoCreate_00930000
// Address:  0x930000
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c4 a7 5c 00 00 00 00 00
// Decoded value:   005ca7c4

undefined * PTR_SetModelIndexNoCreate_00930000 = 005ca7c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f9bd4` | CRope::CreateHookObjectForRope | CRope | DATA | No |
| `0x5fc014` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x61fd74` | CHud::DrawFadeState | CHud | DATA | No |
| `0x61fd78` | CHud::DrawFadeState | CHud | DATA | No |
| `0x61fd7c` | CHud::DrawFadeState | CHud | DATA | No |
| `0x62f9a8` | InteriorGroup_c::Exit | InteriorGroup_c | DATA | No |
| `0x62f9f8` | InteriorGroup_c::DereferenceAnims | InteriorGroup_c | DATA | No |
| `0x62fb8c` | InteriorGroup_c::Update | InteriorGroup_c | DATA | No |
| `0x630a10` | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | DATA | No |
| `0x631290` | InteriorGroup_c::Setup | InteriorGroup_c | DATA | No |
| `0x634398` | InteriorManager_c::AreAnimsLoaded | InteriorManager_c | DATA | No |
| `0x64e694` | FindCutsceneAudioTrackId | — | DATA | No |
| `0x64e79c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | DATA | No |
| `0x653d74` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca7c4` | CEntity::SetModelIndexNoCreate | — | — | DATA | No |
