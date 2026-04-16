# Global `PTR_FindOtherUpgrade_00941718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 de 55 00 00 00 00 00`

**Decoded Value:** `0055de90`

### C-like Declaration

```c
// Global Variable: PTR_FindOtherUpgrade_00941718
// Address:  0x941718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 de 55 00 00 00 00 00
// Decoded value:   0055de90

pointer PTR_FindOtherUpgrade_00941718 = 0055de90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320cd4` | CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade | CLinkedUpgradeList | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55de90` | CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade | — | — | DATA | No |
