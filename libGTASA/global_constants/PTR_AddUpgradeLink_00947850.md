# Global `PTR_AddUpgradeLink_00947850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c de 55 00 00 00 00 00`

**Decoded Value:** `0055de6c`

### C-like Declaration

```c
// Global Variable: PTR_AddUpgradeLink_00947850
// Address:  0x947850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c de 55 00 00 00 00 00
// Decoded value:   0055de6c

pointer PTR_AddUpgradeLink_00947850 = 0055de6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cf44` | CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink | CLinkedUpgradeList | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55de6c` | CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink | — | — | DATA | No |
