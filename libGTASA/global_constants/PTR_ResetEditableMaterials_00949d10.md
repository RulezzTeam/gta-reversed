# Global `PTR_ResetEditableMaterials_00949d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949d10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 03 56 00 00 00 00 00`

**Decoded Value:** `005603ec`

### C-like Declaration

```c
// Global Variable: PTR_ResetEditableMaterials_00949d10
// Address:  0x949d10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 03 56 00 00 00 00 00
// Decoded value:   005603ec

pointer PTR_ResetEditableMaterials_00949d10 = 005603ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3318c4` | CVehicleModelInfo::ResetEditableMaterials | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5603ec` | CVehicleModelInfo::ResetEditableMaterials | — | — | DATA | No |
