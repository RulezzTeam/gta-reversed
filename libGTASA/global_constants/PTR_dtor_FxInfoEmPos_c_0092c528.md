# Global `PTR_~FxInfoEmPos_c_0092c528`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c528` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e4 c6 53 00 00 00 00 00`

**Decoded Value:** `0053c6e4`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoEmPos_c_0092c528
// Address:  0x92c528
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e4 c6 53 00 00 00 00 00
// Decoded value:   0053c6e4

pointer PTR_~FxInfoEmPos_c_0092c528 = 0053c6e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53accc` | FxInfoEmPos_c::FxInfoEmPos_c | FxInfoEmPos_c | DATA | No |
| `0x539e40` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c6f0` | FxInfoEmPos_c::~FxInfoEmPos_c | FxInfoEmPos_c | DATA | No |
| `0x53c714` | FxInfoEmPos_c::~FxInfoEmPos_c | FxInfoEmPos_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6e4` | FxInfoEmPos_c::~FxInfoEmPos_c | — | — | DATA | No |
