# Global `PTR_ms_vc_0094bbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 4d dc 00 00 00 00 00`

**Decoded Value:** `00dc4d28`

### C-like Declaration

```c
// Global Variable: PTR_ms_vc_0094bbd0
// Address:  0x94bbd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 4d dc 00 00 00 00 00
// Decoded value:   00dc4d28

pointer PTR_ms_vc_0094bbd0 = 00dc4d28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c2814` | CClouds::VolumetricCloudsInit | CClouds | READ | No |
| `0x7c2a3c` | CClouds::Shutdown | CClouds | READ | No |
| `0x7c279c` | CClouds::Init | CClouds | READ | No |
| `0x7d7f10` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7c4b48` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4560` | CClouds::VolumetricClouds_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c4644` | CClouds::VolumetricClouds_Create | CClouds | READ | No |
| `0x7c4588` | CClouds::VolumetricClouds_Delete | CClouds | READ | No |
| `0x7c4834` | CClouds::VolumetricClouds_Create | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4d28` | — | — | — | DATA | No |
