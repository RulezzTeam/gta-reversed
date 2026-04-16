# Global `PTR_RemovePriceModifier_00942400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942400` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 f2 52 00 00 00 00 00`

**Decoded Value:** `0052f2d0`

### C-like Declaration

```c
// Global Variable: PTR_RemovePriceModifier_00942400
// Address:  0x942400
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 f2 52 00 00 00 00 00
// Decoded value:   0052f2d0

pointer PTR_RemovePriceModifier_00942400 = 0052f2d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3226a4` | CShopping::RemovePriceModifier | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52f2d0` | CShopping::RemovePriceModifier | — | — | DATA | No |
