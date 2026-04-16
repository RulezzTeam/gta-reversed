# Global `PTR_pluginEnvMatConstructorCB_00950198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e1 48 00 00 00 00 00`

**Decoded Value:** `0048e180`

### C-like Declaration

```c
// Global Variable: PTR_pluginEnvMatConstructorCB_00950198
// Address:  0x950198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e1 48 00 00 00 00 00
// Decoded value:   0048e180

pointer PTR_pluginEnvMatConstructorCB_00950198 = 0048e180;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e03c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48e180` | CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB | — | — | DATA | No |
