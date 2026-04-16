# Global `PTR_~FxInfoSize_c_0092c7f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c7f8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `1c cb 53 00 00 00 00 00`

**Decoded Value:** `0053cb1c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoSize_c_0092c7f8
// Address:  0x92c7f8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 1c cb 53 00 00 00 00 00
// Decoded value:   0053cb1c

pointer PTR_~FxInfoSize_c_0092c7f8 = 0053cb1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bcd8` | FxInfoSize_c::FxInfoSize_c | FxInfoSize_c | DATA | No |
| `0x53a1f0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cb28` | FxInfoSize_c::~FxInfoSize_c | FxInfoSize_c | DATA | No |
| `0x53cb4c` | FxInfoSize_c::~FxInfoSize_c | FxInfoSize_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cb1c` | FxInfoSize_c::~FxInfoSize_c | — | — | DATA | No |
