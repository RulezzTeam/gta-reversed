# Global `PTR_vtable_00949fa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 c5 92 00 00 00 00 00`

**Decoded Value:** `0092c5a8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00949fa8
// Address:  0x949fa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 c5 92 00 00 00 00 00
// Decoded value:   0092c5a8

pointer PTR_vtable_00949fa8 = 0092c5a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53aeb4` | FxInfoNoise_c::FxInfoNoise_c | FxInfoNoise_c | READ | No |
| `0x539d00` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c7e0` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | READ | No |
| `0x53c7c0` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c5a8` | — | — | — | DATA | No |
