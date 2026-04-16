# Global `PTR_gaGangColoursB_0094df20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 bd 98 00 00 00 00 00`

**Decoded Value:** `0098bde4`

### C-like Declaration

```c
// Global Variable: PTR_gaGangColoursB_0094df20
// Address:  0x94df20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 bd 98 00 00 00 00 00
// Decoded value:   0098bde4

pointer PTR_gaGangColoursB_0094df20 = 0098bde4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d35d0` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x613124` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2db0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2a3c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d0648` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x6c817c` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98bde4` | — | — | — | DATA | No |
