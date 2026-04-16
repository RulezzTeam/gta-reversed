# Global `PTR_bGangWarsActive_0094eef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82508`

### C-like Declaration

```c
// Global Variable: PTR_bGangWarsActive_0094eef0
// Address:  0x94eef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 25 a8 00 00 00 00 00
// Decoded value:   00a82508

pointer PTR_bGangWarsActive_0094eef0 = 00a82508;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3bac` | CGangWars::SetGangWarsActive | CGangWars | READ | No |
| `0x4d3c4c` | CGangWars::SwitchGangWarsActive | CGangWars | READ | No |
| `0x6ca310` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x629228` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x6812c4` | CGangWars::Load | CGangWars | READ | No |
| `0x680fe4` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1058` | CGangWars::Update | CGangWars | READ | No |
| `0x4cfb50` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |
| `0x4efd3c` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x67705c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x4c6df4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x676e6c` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x61d9b8` | CHud::DrawAreaName | CHud | READ | No |
| `0x6d420c` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82508` | — | — | — | DATA | No |
