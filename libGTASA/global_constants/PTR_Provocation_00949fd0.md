# Global `PTR_Provocation_00949fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82550`

### C-like Declaration

```c
// Global Variable: PTR_Provocation_00949fd0
// Address:  0x949fd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 25 a8 00 00 00 00 00
// Decoded value:   00a82550

pointer PTR_Provocation_00949fd0 = 00a82550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3a30` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x4d1ee0` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x4d0abc` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | READ | No |
| `0x4d1074` | CGangWars::Update | CGangWars | READ | No |
| `0x4cfb5c` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |
| `0x4cfc24` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cff7c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82550` | — | — | — | DATA | No |
