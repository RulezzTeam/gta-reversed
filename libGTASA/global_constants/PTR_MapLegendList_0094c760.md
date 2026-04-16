# Global `PTR_MapLegendList_0094c760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 15 d2 00 00 00 00 00`

**Decoded Value:** `00d21518`

### C-like Declaration

```c
// Global Variable: PTR_MapLegendList_0094c760
// Address:  0x94c760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 15 d2 00 00 00 00 00
// Decoded value:   00d21518

pointer PTR_MapLegendList_0094c760 = 00d21518;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623d68` | CRadar::InitFrontEndMap | CRadar | READ | No |
| `0x46a2f4` | Menu_MapRender | — | READ | No |
| `0x626d34` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626394` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x6260ec` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624d2c` | CRadar::DrawRadarSprite | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21518` | — | — | — | DATA | No |
