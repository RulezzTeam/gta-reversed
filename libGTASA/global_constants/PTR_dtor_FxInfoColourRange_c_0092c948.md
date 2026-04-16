# Global `PTR_~FxInfoColourRange_c_0092c948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c948` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `14 cd 53 00 00 00 00 00`

**Decoded Value:** `0053cd14`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoColourRange_c_0092c948
// Address:  0x92c948
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 14 cd 53 00 00 00 00 00
// Decoded value:   0053cd14

pointer PTR_~FxInfoColourRange_c_0092c948 = 0053cd14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x539ea4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53cd20` | FxInfoColourRange_c::~FxInfoColourRange_c | FxInfoColourRange_c | DATA | No |
| `0x53cd44` | FxInfoColourRange_c::~FxInfoColourRange_c | FxInfoColourRange_c | DATA | No |
| `0x53c240` | FxInfoColourRange_c::FxInfoColourRange_c | FxInfoColourRange_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53cd14` | FxInfoColourRange_c::~FxInfoColourRange_c | — | — | DATA | No |
