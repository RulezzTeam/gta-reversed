# Global `PTR_~FxInfoSmoke_c_0092c9d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c9d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ec cd 53 00 00 00 00 00`

**Decoded Value:** `0053cdec`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoSmoke_c_0092c9d8
// Address:  0x92c9d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ec cd 53 00 00 00 00 00
// Decoded value:   0053cdec

pointer PTR_~FxInfoSmoke_c_0092c9d8 = 0053cdec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x539d80` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cdf8` | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | DATA | No |
| `0x53ce1c` | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | DATA | No |
| `0x53c480` | FxInfoSmoke_c::FxInfoSmoke_c | FxInfoSmoke_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cdec` | FxInfoSmoke_c::~FxInfoSmoke_c | — | — | DATA | No |
