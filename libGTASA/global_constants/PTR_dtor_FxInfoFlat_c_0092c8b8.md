# Global `PTR_~FxInfoFlat_c_0092c8b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c8b8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `3c cc 53 00 00 00 00 00`

**Decoded Value:** `0053cc3c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoFlat_c_0092c8b8
// Address:  0x92c8b8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 3c cc 53 00 00 00 00 00
// Decoded value:   0053cc3c

pointer PTR_~FxInfoFlat_c_0092c8b8 = 0053cc3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bfa0` | FxInfoFlat_c::FxInfoFlat_c | FxInfoFlat_c | DATA | No |
| `0x53a308` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cc6c` | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | DATA | No |
| `0x53cc48` | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cc3c` | FxInfoFlat_c::~FxInfoFlat_c | — | — | DATA | No |
