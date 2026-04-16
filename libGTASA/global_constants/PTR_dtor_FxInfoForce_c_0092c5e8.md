# Global `PTR_~FxInfoForce_c_0092c5e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c5e8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 c8 53 00 00 00 00 00`

**Decoded Value:** `0053c804`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoForce_c_0092c5e8
// Address:  0x92c5e8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 c8 53 00 00 00 00 00
// Decoded value:   0053c804

pointer PTR_~FxInfoForce_c_0092c5e8 = 0053c804;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b0b4` | FxInfoForce_c::FxInfoForce_c | FxInfoForce_c | DATA | No |
| `0x53a398` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c810` | FxInfoForce_c::~FxInfoForce_c | FxInfoForce_c | DATA | No |
| `0x53c834` | FxInfoForce_c::~FxInfoForce_c | FxInfoForce_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c804` | FxInfoForce_c::~FxInfoForce_c | — | — | DATA | No |
