# Global `PTR_~FxInfoWind_c_0092c6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c6d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c c9 53 00 00 00 00 00`

**Decoded Value:** `0053c96c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoWind_c_0092c6d8
// Address:  0x92c6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c c9 53 00 00 00 00 00
// Decoded value:   0053c96c

pointer PTR_~FxInfoWind_c_0092c6d8 = 0053c96c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b818` | FxInfoWind_c::FxInfoWind_c | FxInfoWind_c | DATA | No |
| `0x53a504` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c978` | FxInfoWind_c::~FxInfoWind_c | FxInfoWind_c | DATA | No |
| `0x53c99c` | FxInfoWind_c::~FxInfoWind_c | FxInfoWind_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c96c` | FxInfoWind_c::~FxInfoWind_c | — | — | DATA | No |
