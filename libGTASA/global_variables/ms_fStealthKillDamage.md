# Global `ms_fStealthKillDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f948` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Events.h:641

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 9c ad 45`

**Decoded Value:** `5555.550`

### C-like Declaration

```c
// Global Variable: ms_fStealthKillDamage
// Address:  0x95f948
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Events.h:641

// Raw bytes (hex): 66 9c ad 45
// Decoded value:   5555.550

float ms_fStealthKillDamage = 5555.550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508a0` | — | — | DATA | No |
| `0x543f24` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | READ | No |
| `0x6ecf9c` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |
