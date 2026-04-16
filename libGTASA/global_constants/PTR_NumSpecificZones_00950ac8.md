# Global `PTR_NumSpecificZones_00950ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 25 a8 00 00 00 00 00`

**Decoded Value:** `00a8252c`

### C-like Declaration

```c
// Global Variable: PTR_NumSpecificZones_00950ac8
// Address:  0x950ac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 25 a8 00 00 00 00 00
// Decoded value:   00a8252c

pointer PTR_NumSpecificZones_00950ac8 = 00a8252c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d39b8` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d3dd4` | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | READ | No |
| `0x4d3de8` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | READ | No |
| `0x4d0fe0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0224` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfb60` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |
| `0x4cfc34` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8252c` | — | — | — | DATA | No |
