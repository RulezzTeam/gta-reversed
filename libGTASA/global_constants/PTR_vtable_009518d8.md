# Global `PTR_vtable_009518d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 c7 92 00 00 00 00 00`

**Decoded Value:** `0092c788`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009518d8
// Address:  0x9518d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 c7 92 00 00 00 00 00
// Decoded value:   0092c788

pointer PTR_vtable_009518d8 = 0092c788;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53bb9c` | FxInfoUnderwater_c::FxInfoUnderwater_c | FxInfoUnderwater_c | READ | No |
| `0x53a198` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53ca90` | FxInfoUnderwater_c::~FxInfoUnderwater_c | FxInfoUnderwater_c | READ | No |
| `0x53cab0` | FxInfoUnderwater_c::~FxInfoUnderwater_c | FxInfoUnderwater_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c788` | — | — | — | DATA | No |
