# Global `PTR_FinishAnimThrowProjectileCB_0094c718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 14 6e 00 00 00 00 00`

**Decoded Value:** `006e14c0`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimThrowProjectileCB_0094c718
// Address:  0x94c718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 14 6e 00 00 00 00 00
// Decoded value:   006e14c0

pointer PTR_FinishAnimThrowProjectileCB_0094c718 = 006e14c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e13f0` | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e14c0` | CTaskSimpleThrowProjectile::FinishAnimThrowProjectileCB | — | — | DATA | No |
