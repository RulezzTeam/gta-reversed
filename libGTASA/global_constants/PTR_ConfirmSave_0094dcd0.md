# Global `PTR_ConfirmSave_0094dcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dcd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 70 46 00 00 00 00 00`

**Decoded Value:** `004670fc`

### C-like Declaration

```c
// Global Variable: PTR_ConfirmSave_0094dcd0
// Address:  0x94dcd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 70 46 00 00 00 00 00
// Decoded value:   004670fc

pointer PTR_ConfirmSave_0094dcd0 = 004670fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467018` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4670fc` | SaveScreen::SaveScreenSelection::ConfirmSave | — | — | DATA | No |
