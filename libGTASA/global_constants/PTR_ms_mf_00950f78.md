# Global `PTR_ms_mf_00950f78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 63 dc 00 00 00 00 00`

**Decoded Value:** `00dc63d8`

### C-like Declaration

```c
// Global Variable: PTR_ms_mf_00950f78
// Address:  0x950f78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 63 dc 00 00 00 00 00
// Decoded value:   00dc63d8

pointer PTR_ms_mf_00950f78 = 00dc63d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c29cc` | CClouds::MovingFogInit | CClouds | READ | No |
| `0x7c27bc` | CClouds::Init | CClouds | READ | No |
| `0x7c51ec` | CClouds::MovingFog_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c51d4` | CClouds::MovingFog_GetWind | CClouds | READ | No |
| `0x7c5250` | CClouds::MovingFog_Create | CClouds | READ | No |
| `0x7c5224` | CClouds::MovingFog_Delete | CClouds | READ | No |
| `0x7c5424` | CClouds::MovingFog_Update | CClouds | READ | No |
| `0x7c5724` | CClouds::MovingFogRender | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc63d8` | — | — | — | DATA | No |
