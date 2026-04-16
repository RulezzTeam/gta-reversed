# Global `PTR_GetEditableMaterialListCB_00950ca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 04 56 00 00 00 00 00`

**Decoded Value:** `0056049c`

### C-like Declaration

```c
// Global Variable: PTR_GetEditableMaterialListCB_00950ca8
// Address:  0x950ca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 04 56 00 00 00 00 00
// Decoded value:   0056049c

pointer PTR_GetEditableMaterialListCB_00950ca8 = 0056049c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55eb18` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56049c` | CVehicleModelInfo::GetEditableMaterialListCB | — | — | DATA | No |
