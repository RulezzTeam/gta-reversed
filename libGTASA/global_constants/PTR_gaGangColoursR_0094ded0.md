# Global `PTR_gaGangColoursR_0094ded0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ded0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 bd 98 00 00 00 00 00`

**Decoded Value:** `0098bdd0`

### C-like Declaration

```c
// Global Variable: PTR_gaGangColoursR_0094ded0
// Address:  0x94ded0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 bd 98 00 00 00 00 00
// Decoded value:   0098bdd0

pointer PTR_gaGangColoursR_0094ded0 = 0098bdd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d35c0` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x61311c` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x4d2d88` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2a28` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d062c` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x6c8150` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98bdd0` | — | — | — | DATA | No |
