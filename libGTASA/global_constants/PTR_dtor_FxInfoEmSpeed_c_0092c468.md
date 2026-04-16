# Global `PTR_~FxInfoEmSpeed_c_0092c468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c468` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c4 c5 53 00 00 00 00 00`

**Decoded Value:** `0053c5c4`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoEmSpeed_c_0092c468
// Address:  0x92c468
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c4 c5 53 00 00 00 00 00
// Decoded value:   0053c5c4

pointer PTR_~FxInfoEmSpeed_c_0092c468 = 0053c5c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53aa24` | FxInfoEmSpeed_c::FxInfoEmSpeed_c | FxInfoEmSpeed_c | DATA | No |
| `0x539fd8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c5d0` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | FxInfoEmSpeed_c | DATA | No |
| `0x53c5f4` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | FxInfoEmSpeed_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5c4` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | — | — | DATA | No |
