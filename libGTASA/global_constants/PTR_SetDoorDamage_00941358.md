# Global `PTR_SetDoorDamage_00941358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 33 77 00 00 00 00 00`

**Decoded Value:** `007733bc`

### C-like Declaration

```c
// Global Variable: PTR_SetDoorDamage_00941358
// Address:  0x941358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 33 77 00 00 00 00 00
// Decoded value:   007733bc

pointer PTR_SetDoorDamage_00941358 = 007733bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320554` | CAutomobile::SetDoorDamage | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7733bc` | CAutomobile::SetDoorDamage | — | — | DATA | No |
