# Global `PTR_vtable_00951bd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951bd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 c4 92 00 00 00 00 00`

**Decoded Value:** `0092c488`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951bd8
// Address:  0x951bd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 c4 92 00 00 00 00 00
// Decoded value:   0092c488

pointer PTR_vtable_00951bd8 = 0092c488;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53aabc` | FxInfoEmDir_c::FxInfoEmDir_c | FxInfoEmDir_c | READ | No |
| `0x53a008` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c610` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | READ | No |
| `0x53c630` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c488` | — | — | — | DATA | No |
