# Global `PTR_FinishAnimHoldEntityCB_00951628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951628` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 f9 75 00 00 00 00 00`

**Decoded Value:** `0075f940`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimHoldEntityCB_00951628
// Address:  0x951628
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 f9 75 00 00 00 00 00
// Decoded value:   0075f940

pointer PTR_FinishAnimHoldEntityCB_00951628 = 0075f940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75f5c0` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75f940` | CTaskSimpleHoldEntity::FinishAnimHoldEntityCB | — | — | DATA | No |
