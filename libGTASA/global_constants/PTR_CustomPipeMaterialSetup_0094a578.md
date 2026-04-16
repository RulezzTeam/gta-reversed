# Global `PTR_CustomPipeMaterialSetup_0094a578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a578` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 c7 48 00 00 00 00 00`

**Decoded Value:** `0048c7b0`

### C-like Declaration

```c
// Global Variable: PTR_CustomPipeMaterialSetup_0094a578
// Address:  0x94a578
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 c7 48 00 00 00 00 00
// Decoded value:   0048c7b0

pointer PTR_CustomPipeMaterialSetup_0094a578 = 0048c7b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48c954` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48c7b0` | CCustomBuildingPipeline::CustomPipeMaterialSetup | — | — | DATA | No |
