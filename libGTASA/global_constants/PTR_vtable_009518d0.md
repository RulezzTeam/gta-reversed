# Global `PTR_vtable_009518d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 c6 92 00 00 00 00 00`

**Decoded Value:** `0092c638`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009518d0
// Address:  0x9518d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 c6 92 00 00 00 00 00
// Decoded value:   0092c638

pointer PTR_vtable_009518d0 = 0092c638;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b268` | FxInfoAttractPt_c::FxInfoAttractPt_c | FxInfoAttractPt_c | READ | No |
| `0x53a40c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c898` | FxInfoAttractPt_c::~FxInfoAttractPt_c | FxInfoAttractPt_c | READ | No |
| `0x53c8b8` | FxInfoAttractPt_c::~FxInfoAttractPt_c | FxInfoAttractPt_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c638` | — | — | — | DATA | No |
