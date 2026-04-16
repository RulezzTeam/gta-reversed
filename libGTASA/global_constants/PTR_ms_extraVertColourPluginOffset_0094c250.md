# Global `PTR_ms_extraVertColourPluginOffset_0094c250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebb8`

### C-like Declaration

```c
// Global Variable: PTR_ms_extraVertColourPluginOffset_0094c250
// Address:  0x94c250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 eb 95 00 00 00 00 00
// Decoded value:   0095ebb8

pointer PTR_ms_extraVertColourPluginOffset_0094c250 = 0095ebb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48bb24` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c008` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | READ | No |
| `0x48c0d0` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c0a0` | CCustomBuildingDNPipeline::pluginExtraVertColourConstructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c134` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c2d8` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c35c` | SwapColors | — | READ | No |
| `0x48c334` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamGetSizeCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c3c4` | GetExtraColorPtr | — | READ | No |
| `0x48c3b0` | CCustomBuildingDNPipeline::GetExtraVertColourPtr | CCustomBuildingDNPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebb8` | — | — | — | DATA | No |
