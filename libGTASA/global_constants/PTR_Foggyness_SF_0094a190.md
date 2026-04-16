# Global `PTR_Foggyness_SF_0094a190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 17 e2 00 00 00 00 00`

**Decoded Value:** `00e2170c`

### C-like Declaration

```c
// Global Variable: PTR_Foggyness_SF_0094a190
// Address:  0x94a190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 17 e2 00 00 00 00 00
// Decoded value:   00e2170c

pointer PTR_Foggyness_SF_0094a190 = 00e2170c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x573054` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x7f1240` | CWeather::Update | CWeather | READ | No |
| `0x7c51c4` | CClouds::MovingFog_GetFXIntensity | CClouds | READ | No |
| `0x7c5388` | CClouds::MovingFog_Update | CClouds | READ | No |
| `0x7c5560` | CClouds::MovingFogRender | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2170c` | — | — | — | DATA | No |
