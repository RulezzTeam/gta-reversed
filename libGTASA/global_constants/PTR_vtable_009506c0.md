# Global `PTR_vtable_009506c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9506c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 c5 92 00 00 00 00 00`

**Decoded Value:** `0092c578`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009506c0
// Address:  0x9506c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 c5 92 00 00 00 00 00
// Decoded value:   0092c578

pointer PTR_vtable_009506c0 = 0092c578;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53ae0c` | FxInfoEmRotation_c::FxInfoEmRotation_c | FxInfoEmRotation_c | READ | No |
| `0x539ef8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c778` | FxInfoEmRotation_c::~FxInfoEmRotation_c | FxInfoEmRotation_c | READ | No |
| `0x53c798` | FxInfoEmRotation_c::~FxInfoEmRotation_c | FxInfoEmRotation_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c578` | — | — | — | DATA | No |
