# Global `ms_extraVertColourPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebb8` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomBuildingDNPipeline.h:44

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_extraVertColourPluginOffset
// Address:  0x95ebb8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomBuildingDNPipeline.h:44

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_extraVertColourPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c250` | — | — | DATA | No |
| `0x48bb28` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c018` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | WRITE | No |
| `0x48c03c` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | WRITE | No |
| `0x48c06c` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | READ | No |
| `0x48c08c` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | WRITE | No |
| `0x48c0d8` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c0e8` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c100` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c0a4` | CCustomBuildingDNPipeline::pluginExtraVertColourConstructorCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c144` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c1bc` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c2e8` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c364` | SwapColors | — | READ | No |
| `0x48c338` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamGetSizeCB | CCustomBuildingDNPipeline | READ | No |
| `0x48c3c8` | GetExtraColorPtr | — | READ | No |
| `0x48c3b4` | CCustomBuildingDNPipeline::GetExtraVertColourPtr | CCustomBuildingDNPipeline | READ | No |
