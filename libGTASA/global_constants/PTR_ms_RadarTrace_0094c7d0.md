# Global `PTR_ms_RadarTrace_0094c7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c7d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 17 d2 00 00 00 00 00`

**Decoded Value:** `00d21728`

### C-like Declaration

```c
// Global Variable: PTR_ms_RadarTrace_0094c7d0
// Address:  0x94c7d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 17 d2 00 00 00 00 00
// Decoded value:   00d21728

pointer PTR_ms_RadarTrace_0094c7d0 = 00d21728;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 33 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x624100` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624270` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623144` | CRadar::Initialise | CRadar | READ | No |
| `0x623200` | CRadar::ClearActualBlip | CRadar | READ | No |
| `0x623500` | CRadar::GetNewUniqueBlipIndex | CRadar | READ | No |
| `0x623538` | CRadar::GetActualBlipArrayIndex | CRadar | READ | No |
| `0x627a08` | CRadar::SetCoordBlip | CRadar | READ | No |
| `0x627a98` | CRadar::SetShortRangeCoordBlip | CRadar | READ | No |
| `0x627b6c` | CRadar::SetEntityBlip | CRadar | READ | No |
| `0x627c6c` | CRadar::ClearBlip | CRadar | READ | No |
| `0x627c04` | CRadar::ClearBlipForEntity | CRadar | READ | No |
| `0x627ce0` | CRadar::ChangeBlipColour | CRadar | READ | No |
| `0x67fcec` | CRadar::Save | CRadar | READ | No |
| `0x627d80` | CRadar::ChangeBlipScale | CRadar | READ | No |
| `0x627d2c` | CRadar::ChangeBlipBrightness | CRadar | READ | No |
| `0x627de0` | CRadar::ChangeBlipDisplay | CRadar | READ | No |
| `0x627e74` | CRadar::SetBlipAlwaysDisplayInZoom | CRadar | READ | No |
| `0x627e28` | CRadar::SetBlipSprite | CRadar | READ | No |
| `0x627f04` | CRadar::SetCoordBlipAppearance | CRadar | READ | No |
| `0x67fedc` | CRadar::Load | CRadar | READ | No |
| `0x627ebc` | CRadar::SetBlipFade | CRadar | READ | No |
| `0x627f64` | CRadar::SetBlipFriendly | CRadar | READ | No |
| `0x627fac` | CRadar::SetBlipEntryExit | CRadar | READ | No |
| `0x627310` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x62685c` | CRadar::HasThisBlipBeenRevealed | CRadar | READ | No |
| `0x626cd4` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626d84` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x6252fc` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625b4c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624e2c` | CRadar::DrawCoordBlip | CRadar | READ | No |
| `0x6246cc` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624998` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624900` | CRadar::SetupAirstripBlips | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21728` | — | — | — | DATA | No |
