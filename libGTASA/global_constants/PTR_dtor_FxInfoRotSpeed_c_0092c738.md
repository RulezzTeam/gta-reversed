# Global `PTR_~FxInfoRotSpeed_c_0092c738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c738` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `fc c9 53 00 00 00 00 00`

**Decoded Value:** `0053c9fc`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoRotSpeed_c_0092c738
// Address:  0x92c738
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): fc c9 53 00 00 00 00 00
// Decoded value:   0053c9fc

pointer PTR_~FxInfoRotSpeed_c_0092c738 = 0053c9fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53baa8` | FxInfoRotSpeed_c::FxInfoRotSpeed_c | FxInfoRotSpeed_c | DATA | No |
| `0x53a558` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53ca08` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | FxInfoRotSpeed_c | DATA | No |
| `0x53ca2c` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | FxInfoRotSpeed_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9fc` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | — | — | DATA | No |
