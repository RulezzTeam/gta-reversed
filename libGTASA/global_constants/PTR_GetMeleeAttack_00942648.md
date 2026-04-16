# Global `PTR_GetMeleeAttack_00942648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 df 5d 00 00 00 00 00`

**Decoded Value:** `005ddf50`

### C-like Declaration

```c
// Global Variable: PTR_GetMeleeAttack_00942648
// Address:  0x942648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 df 5d 00 00 00 00 00
// Decoded value:   005ddf50

pointer PTR_GetMeleeAttack_00942648 = 005ddf50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322b34` | CPad::GetMeleeAttack | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddf50` | CPad::GetMeleeAttack | — | — | DATA | No |
