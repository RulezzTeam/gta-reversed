# Global `PTR_pZoneInfoToFightOver_00950b58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82510`

### C-like Declaration

```c
// Global Variable: PTR_pZoneInfoToFightOver_00950b58
// Address:  0x950b58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 25 a8 00 00 00 00 00
// Decoded value:   00a82510

pointer PTR_pZoneInfoToFightOver_00950b58 = 00a82510;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3870` | CGangWars::MakeEnemyGainInfluenceInZone | CGangWars | READ | No |
| `0x4d38fc` | CGangWars::StrengthenPlayerInfluenceInZone | CGangWars | READ | No |
| `0x4d2f88` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | READ | No |
| `0x4d1e54` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x6813ec` | CGangWars::Load | CGangWars | READ | No |
| `0x680ff0` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1a94` | CGangWars::Update | CGangWars | READ | No |
| `0x4d17d0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d19c8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0738` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4d08a4` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4cfbe4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4d0194` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677094` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676ea0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82510` | — | — | — | DATA | No |
