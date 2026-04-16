# Global `PTR_AddExplosion_0093ea70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ea70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac cf 7f 00 00 00 00 00`

**Decoded Value:** `007fcfac`

### C-like Declaration

```c
// Global Variable: PTR_AddExplosion_0093ea70
// Address:  0x93ea70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac cf 7f 00 00 00 00 00
// Decoded value:   007fcfac

pointer PTR_AddExplosion_0093ea70 = 007fcfac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b384` | CExplosion::AddExplosion | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fcfac` | CExplosion::AddExplosion | — | — | DATA | No |
