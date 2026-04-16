# Global `PTR_ms_fStealthKillDamage_009508a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9508a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 f9 95 00 00 00 00 00`

**Decoded Value:** `0095f948`

### C-like Declaration

```c
// Global Variable: PTR_ms_fStealthKillDamage_009508a0
// Address:  0x9508a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 f9 95 00 00 00 00 00
// Decoded value:   0095f948

pointer PTR_ms_fStealthKillDamage_009508a0 = 0095f948;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x543f18` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | READ | No |
| `0x6ecf8c` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f948` | — | — | — | DATA | No |
