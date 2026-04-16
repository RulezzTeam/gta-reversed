# Global `PTR_~FxInfoDir_c_0092c8e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c8e8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `84 cc 53 00 00 00 00 00`

**Decoded Value:** `0053cc84`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoDir_c_0092c8e8
// Address:  0x92c8e8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 84 cc 53 00 00 00 00 00
// Decoded value:   0053cc84

pointer PTR_~FxInfoDir_c_0092c8e8 = 0053cc84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53a358` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cc90` | FxInfoDir_c::~FxInfoDir_c | FxInfoDir_c | DATA | No |
| `0x53ccb4` | FxInfoDir_c::~FxInfoDir_c | FxInfoDir_c | DATA | No |
| `0x53c0a0` | FxInfoDir_c::FxInfoDir_c | FxInfoDir_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cc84` | FxInfoDir_c::~FxInfoDir_c | — | — | DATA | No |
