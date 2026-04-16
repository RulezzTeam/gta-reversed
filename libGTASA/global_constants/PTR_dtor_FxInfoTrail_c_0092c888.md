# Global `PTR_~FxInfoTrail_c_0092c888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c888` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f4 cb 53 00 00 00 00 00`

**Decoded Value:** `0053cbf4`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoTrail_c_0092c888
// Address:  0x92c888
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f4 cb 53 00 00 00 00 00
// Decoded value:   0053cbf4

pointer PTR_~FxInfoTrail_c_0092c888 = 0053cbf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bed0` | FxInfoTrail_c::FxInfoTrail_c | FxInfoTrail_c | DATA | No |
| `0x53a2b8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cc00` | FxInfoTrail_c::~FxInfoTrail_c | FxInfoTrail_c | DATA | No |
| `0x53cc24` | FxInfoTrail_c::~FxInfoTrail_c | FxInfoTrail_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cbf4` | FxInfoTrail_c::~FxInfoTrail_c | — | — | DATA | No |
