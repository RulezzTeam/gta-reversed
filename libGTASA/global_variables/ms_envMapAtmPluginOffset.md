# Global `ms_envMapAtmPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebc4` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:191

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_envMapAtmPluginOffset
// Address:  0x95ebc4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomCarEnvMapPipeline.h:191

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_envMapAtmPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b910` | — | — | DATA | No |
| `0x48e978` | CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData | CCustomCarEnvMapPipeline | READ | No |
| `0x48e0dc` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
