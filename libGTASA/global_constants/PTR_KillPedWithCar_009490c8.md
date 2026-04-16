# Global `PTR_KillPedWithCar_009490c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9490c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 61 6a 00 00 00 00 00`

**Decoded Value:** `006a6194`

### C-like Declaration

```c
// Global Variable: PTR_KillPedWithCar_009490c8
// Address:  0x9490c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 61 6a 00 00 00 00 00
// Decoded value:   006a6194

pointer PTR_KillPedWithCar_009490c8 = 006a6194;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330034` | CPed::KillPedWithCar | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a6194` | CPed::KillPedWithCar | — | — | DATA | No |
