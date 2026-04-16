# Global `PTR_~FxInfoColour_c_0092c7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c7c8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d4 ca 53 00 00 00 00 00`

**Decoded Value:** `0053cad4`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoColour_c_0092c7c8
// Address:  0x92c7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 ca 53 00 00 00 00 00
// Decoded value:   0053cad4

pointer PTR_~FxInfoColour_c_0092c7c8 = 0053cad4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bc00` | FxInfoColour_c::FxInfoColour_c | FxInfoColour_c | DATA | No |
| `0x539cac` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cae0` | FxInfoColour_c::~FxInfoColour_c | FxInfoColour_c | DATA | No |
| `0x53cb04` | FxInfoColour_c::~FxInfoColour_c | FxInfoColour_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cad4` | FxInfoColour_c::~FxInfoColour_c | — | — | DATA | No |
