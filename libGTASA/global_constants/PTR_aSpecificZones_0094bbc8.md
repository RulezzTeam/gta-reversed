# Global `PTR_aSpecificZones_0094bbc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82530`

### C-like Declaration

```c
// Global Variable: PTR_aSpecificZones_0094bbc8
// Address:  0x94bbc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 25 a8 00 00 00 00 00
// Decoded value:   00a82530

pointer PTR_aSpecificZones_0094bbc8 = 00a82530;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d39d8` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d3df4` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | READ | No |
| `0x4d0244` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfc54` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82530` | — | — | — | DATA | No |
