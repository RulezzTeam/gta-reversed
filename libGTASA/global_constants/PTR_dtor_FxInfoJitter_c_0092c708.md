# Global `PTR_~FxInfoJitter_c_0092c708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c708` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 c9 53 00 00 00 00 00`

**Decoded Value:** `0053c9b4`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoJitter_c_0092c708
// Address:  0x92c708
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 c9 53 00 00 00 00 00
// Decoded value:   0053c9b4

pointer PTR_~FxInfoJitter_c_0092c708 = 0053c9b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b91c` | FxInfoJitter_c::FxInfoJitter_c | FxInfoJitter_c | DATA | No |
| `0x53a154` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c9e4` | FxInfoJitter_c::~FxInfoJitter_c | FxInfoJitter_c | DATA | No |
| `0x53c9c0` | FxInfoJitter_c::~FxInfoJitter_c | FxInfoJitter_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9b4` | FxInfoJitter_c::~FxInfoJitter_c | — | — | DATA | No |
