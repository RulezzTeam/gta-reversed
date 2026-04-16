# Global `PTR_pluginEnvAtmDestructorCB_00950718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec e4 48 00 00 00 00 00`

**Decoded Value:** `0048e4ec`

### C-like Declaration

```c
// Global Variable: PTR_pluginEnvAtmDestructorCB_00950718
// Address:  0x950718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec e4 48 00 00 00 00 00
// Decoded value:   0048e4ec

pointer PTR_pluginEnvAtmDestructorCB_00950718 = 0048e4ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e0c0` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48e4ec` | CCustomCarEnvMapPipeline::pluginEnvAtmDestructorCB | — | — | DATA | No |
