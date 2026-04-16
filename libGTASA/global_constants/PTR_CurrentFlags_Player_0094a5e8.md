# Global `PTR_CurrentFlags_Player_0094a5e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 19 e2 00 00 00 00 00`

**Decoded Value:** `00e21970`

### C-like Declaration

```c
// Global Variable: PTR_CurrentFlags_Player_0094a5e8
// Address:  0x94a5e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 19 e2 00 00 00 00 00
// Decoded value:   00e21970

pointer PTR_CurrentFlags_Player_0094a5e8 = 00e21970;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3b80` | CCullZones::Init | CCullZones | READ | No |
| `0x7f3bfc` | CCullZones::Update | CCullZones | READ | No |
| `0x7f44f4` | CCullZones::NoPolice | CCullZones | READ | No |
| `0x7f44cc` | CCullZones::CamStairsForPlayer | CCullZones | READ | No |
| `0x7f44e0` | CCullZones::Cam1stPersonForPlayer | CCullZones | READ | No |
| `0x7f44b8` | CCullZones::CamCloseInForPlayer | CCullZones | READ | No |
| `0x7f4580` | CCullZones::PlayerNoRain | CCullZones | READ | No |
| `0x7f4544` | CCullZones::FewerPeds | CCullZones | READ | No |
| `0x7f4558` | CCullZones::DoINeedToLoadCollision | CCullZones | READ | No |
| `0x7f4530` | CCullZones::FewerCars | CCullZones | READ | No |
| `0x7f4508` | CCullZones::PoliceAbandonCars | CCullZones | READ | No |
| `0x7f4594` | CCullZones::DoExtraAirResistanceForPlayer | CCullZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21970` | — | — | — | DATA | No |
