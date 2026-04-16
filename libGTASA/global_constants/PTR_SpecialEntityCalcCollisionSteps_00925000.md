# Global `PTR_SpecialEntityCalcCollisionSteps_00925000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x925000` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 ad 43 00 00 00 00 00`

**Decoded Value:** `0043ad50`

### C-like Declaration

```c
// Global Variable: PTR_SpecialEntityCalcCollisionSteps_00925000
// Address:  0x925000
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 ad 43 00 00 00 00 00
// Decoded value:   0043ad50

undefined * PTR_SpecialEntityCalcCollisionSteps_00925000 = 0043ad50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x450f6c` | CHIDKeyboard::GetMappingString | CHIDKeyboard | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43ad50` | CEntity::SpecialEntityCalcCollisionSteps | — | — | DATA | No |
