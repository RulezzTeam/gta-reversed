# Global `PTR_MapLegendCounter_00951e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 17 d2 00 00 00 00 00`

**Decoded Value:** `00d2170c`

### C-like Declaration

```c
// Global Variable: PTR_MapLegendCounter_00951e38
// Address:  0x951e38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 17 d2 00 00 00 00 00
// Decoded value:   00d2170c

pointer PTR_MapLegendCounter_00951e38 = 00d2170c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623d7c` | CRadar::InitFrontEndMap | CRadar | READ | No |
| `0x46a244` | Menu_MapRender | — | READ | No |
| `0x46a714` | Menu_MapRender | — | READ | No |
| `0x46a744` | Menu_MapRender | — | READ | No |
| `0x626d64` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626384` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x626120` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624d60` | CRadar::DrawRadarSprite | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd2170c` | — | — | — | DATA | No |
