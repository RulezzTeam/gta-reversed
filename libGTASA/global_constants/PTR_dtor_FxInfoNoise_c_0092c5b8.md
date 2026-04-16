# Global `PTR_~FxInfoNoise_c_0092c5b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c5b8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `bc c7 53 00 00 00 00 00`

**Decoded Value:** `0053c7bc`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoNoise_c_0092c5b8
// Address:  0x92c5b8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc c7 53 00 00 00 00 00
// Decoded value:   0053c7bc

pointer PTR_~FxInfoNoise_c_0092c5b8 = 0053c7bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53aec4` | FxInfoNoise_c::FxInfoNoise_c | FxInfoNoise_c | DATA | No |
| `0x539d10` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c7ec` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | DATA | No |
| `0x53c7c8` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c7bc` | FxInfoNoise_c::~FxInfoNoise_c | — | — | DATA | No |
