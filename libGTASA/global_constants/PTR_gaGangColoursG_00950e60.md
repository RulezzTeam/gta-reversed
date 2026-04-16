# Global `PTR_gaGangColoursG_00950e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `da bd 98 00 00 00 00 00`

**Decoded Value:** `0098bdda`

### C-like Declaration

```c
// Global Variable: PTR_gaGangColoursG_00950e60
// Address:  0x950e60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): da bd 98 00 00 00 00 00
// Decoded value:   0098bdda

pointer PTR_gaGangColoursG_00950e60 = 0098bdda;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d35b4` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x613120` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2d9c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2a18` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d0630` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x6c8154` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98bdda` | — | — | — | DATA | No |
