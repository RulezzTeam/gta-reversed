# Global `PTR_m_radarRange_0094bc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 46 d2 00 00 00 00 00`

**Decoded Value:** `00d24610`

### C-like Declaration

```c
// Global Variable: PTR_m_radarRange_0094bc60
// Address:  0x94bc60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 46 d2 00 00 00 00 00
// Decoded value:   00d24610

pointer PTR_m_radarRange_0094bc60 = 00d24610;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623d50` | CRadar::InitFrontEndMap | CRadar | READ | No |
| `0x624324` | CRadar::DrawBlips | CRadar | READ | No |
| `0x62442c` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623fe8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623198` | CRadar::Initialise | CRadar | READ | No |
| `0x62373c` | CRadar::DrawMap | CRadar | READ | No |
| `0x628f08` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628acc` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627954` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x62723c` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256b4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a08` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624ae0` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fc0` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd24610` | — | — | — | DATA | No |
