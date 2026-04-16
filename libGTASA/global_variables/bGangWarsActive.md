# Global `bGangWarsActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82508` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gangwars.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bGangWarsActive
// Address:  0xa82508
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:29


bool bGangWarsActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eef0` | — | — | DATA | No |
| `0x4d3bb8` | CGangWars::SetGangWarsActive | CGangWars | READ | No |
| `0x4d3c24` | CGangWars::SetGangWarsActive | CGangWars | WRITE | No |
| `0x4d3c50` | CGangWars::SwitchGangWarsActive | CGangWars | READ | No |
| `0x4d3cb4` | CGangWars::SwitchGangWarsActive | CGangWars | WRITE | No |
| `0x6ca314` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x62922c` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x6812cc` | CGangWars::Load | CGangWars | WRITE | No |
| `0x680ff4` | CGangWars::Save | CGangWars | READ | No |
| `0x4d105c` | CGangWars::Update | CGangWars | READ | No |
| `0x4cfb68` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
| `0x4efd44` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x677064` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x4c6df8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x676e74` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x61d9bc` | CHud::DrawAreaName | CHud | READ | No |
| `0x6d4214` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |
