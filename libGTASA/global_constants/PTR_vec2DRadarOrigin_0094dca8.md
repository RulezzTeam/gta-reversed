# Global `PTR_vec2DRadarOrigin_0094dca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 46 d2 00 00 00 00 00`

**Decoded Value:** `00d24608`

### C-like Declaration

```c
// Global Variable: PTR_vec2DRadarOrigin_0094dca8
// Address:  0x94dca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 46 d2 00 00 00 00 00
// Decoded value:   00d24608

pointer PTR_vec2DRadarOrigin_0094dca8 = 00d24608;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6239f0` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x623d4c` | CRadar::InitFrontEndMap | CRadar | READ | No |
| `0x624314` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624428` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623ffc` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6237b8` | CRadar::DrawMap | CRadar | READ | No |
| `0x628f04` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628ac8` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627984` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x62721c` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256a4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a00` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625b50` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624ad4` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fb8` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd24608` | — | — | — | DATA | No |
