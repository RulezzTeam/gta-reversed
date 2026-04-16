# Global `PTR_~FxInfoFloat_c_0092c768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c768` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `44 ca 53 00 00 00 00 00`

**Decoded Value:** `0053ca44`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoFloat_c_0092c768
// Address:  0x92c768
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 44 ca 53 00 00 00 00 00
// Decoded value:   0053ca44

pointer PTR_~FxInfoFloat_c_0092c768 = 0053ca44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bb58` | FxInfoFloat_c::FxInfoFloat_c | FxInfoFloat_c | DATA | No |
| `0x539dec` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53ca50` | FxInfoFloat_c::~FxInfoFloat_c | FxInfoFloat_c | DATA | No |
| `0x53ca74` | FxInfoFloat_c::~FxInfoFloat_c | FxInfoFloat_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca44` | FxInfoFloat_c::~FxInfoFloat_c | — | — | DATA | No |
