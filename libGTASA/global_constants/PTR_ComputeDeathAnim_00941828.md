# Global `PTR_ComputeDeathAnim_00941828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 55 54 00 00 00 00 00`

**Decoded Value:** `00545504`

### C-like Declaration

```c
// Global Variable: PTR_ComputeDeathAnim_00941828
// Address:  0x941828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 55 54 00 00 00 00 00
// Decoded value:   00545504

pointer PTR_ComputeDeathAnim_00941828 = 00545504;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320ef4` | CEventDamage::ComputeDeathAnim | CEventDamage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x545504` | CEventDamage::ComputeDeathAnim | — | — | DATA | No |
