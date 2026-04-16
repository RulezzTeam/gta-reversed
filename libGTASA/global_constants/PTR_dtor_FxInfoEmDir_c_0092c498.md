# Global `PTR_~FxInfoEmDir_c_0092c498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c498` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `0c c6 53 00 00 00 00 00`

**Decoded Value:** `0053c60c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoEmDir_c_0092c498
// Address:  0x92c498
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 0c c6 53 00 00 00 00 00
// Decoded value:   0053c60c

pointer PTR_~FxInfoEmDir_c_0092c498 = 0053c60c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53aacc` | FxInfoEmDir_c::FxInfoEmDir_c | FxInfoEmDir_c | DATA | No |
| `0x53a018` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c618` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | DATA | No |
| `0x53c63c` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c60c` | FxInfoEmDir_c::~FxInfoEmDir_c | — | — | DATA | No |
