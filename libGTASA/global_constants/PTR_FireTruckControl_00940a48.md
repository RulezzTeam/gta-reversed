# Global `PTR_FireTruckControl_00940a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 05 7f 00 00 00 00 00`

**Decoded Value:** `007f05a8`

### C-like Declaration

```c
// Global Variable: PTR_FireTruckControl_00940a48
// Address:  0x940a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 05 7f 00 00 00 00 00
// Decoded value:   007f05a8

pointer PTR_FireTruckControl_00940a48 = 007f05a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f334` | CAutomobile::FireTruckControl | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f05a8` | CAutomobile::FireTruckControl | — | — | DATA | No |
