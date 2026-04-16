# Global `PTR_SetPanelDamage_00945528`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945528` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 31 77 00 00 00 00 00`

**Decoded Value:** `007731c0`

### C-like Declaration

```c
// Global Variable: PTR_SetPanelDamage_00945528
// Address:  0x945528
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 31 77 00 00 00 00 00
// Decoded value:   007731c0

pointer PTR_SetPanelDamage_00945528 = 007731c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3288f4` | CAutomobile::SetPanelDamage | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7731c0` | CAutomobile::SetPanelDamage | — | — | DATA | No |
