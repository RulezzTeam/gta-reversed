# Global `PTR_ms_envMapAtmPluginOffset_0094b910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebc4`

### C-like Declaration

```c
// Global Variable: PTR_ms_envMapAtmPluginOffset_0094b910
// Address:  0x94b910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 eb 95 00 00 00 00 00
// Decoded value:   0095ebc4

pointer PTR_ms_envMapAtmPluginOffset_0094b910 = 0095ebc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e974` | CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData | CCustomCarEnvMapPipeline | READ | No |
| `0x48e0d8` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebc4` | — | — | — | DATA | No |
