# Global `PTR_MoveObjectsCB_0094d670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 f3 55 00 00 00 00 00`

**Decoded Value:** `0055f334`

### C-like Declaration

```c
// Global Variable: PTR_MoveObjectsCB_0094d670
// Address:  0x94d670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 f3 55 00 00 00 00 00
// Decoded value:   0055f334

pointer PTR_MoveObjectsCB_0094d670 = 0055f334;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f30c` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f334` | CVehicleModelInfo::MoveObjectsCB | — | — | DATA | No |
