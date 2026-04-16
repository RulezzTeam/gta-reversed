# Global `PTR_GetEditableMaterialListCB_0094fba8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fba8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 04 56 00 00 00 00 00`

**Decoded Value:** `00560434`

### C-like Declaration

```c
// Global Variable: PTR_GetEditableMaterialListCB_0094fba8
// Address:  0x94fba8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 04 56 00 00 00 00 00
// Decoded value:   00560434

pointer PTR_GetEditableMaterialListCB_0094fba8 = 00560434;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5604b8` | CVehicleModelInfo::GetEditableMaterialListCB | CVehicleModelInfo | READ | No |
| `0x55eb38` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560434` | CVehicleModelInfo::GetEditableMaterialListCB | — | — | DATA | No |
