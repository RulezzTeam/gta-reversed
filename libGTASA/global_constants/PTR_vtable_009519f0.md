# Global `PTR_vtable_009519f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 c6 92 00 00 00 00 00`

**Decoded Value:** `0092c698`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009519f0
// Address:  0x9519f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 c6 92 00 00 00 00 00
// Decoded value:   0092c698

pointer PTR_vtable_009519f0 = 0092c698;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b554` | FxInfoGroundCollide_c::FxInfoGroundCollide_c | FxInfoGroundCollide_c | READ | No |
| `0x53a4a4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c928` | FxInfoGroundCollide_c::~FxInfoGroundCollide_c | FxInfoGroundCollide_c | READ | No |
| `0x53c948` | FxInfoGroundCollide_c::~FxInfoGroundCollide_c | FxInfoGroundCollide_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c698` | — | — | — | DATA | No |
