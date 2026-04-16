# Global `PTR_ms_numPriceModifiers_0094b760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 22 b0 00 00 00 00 00`

**Decoded Value:** `00b022a0`

### C-like Declaration

```c
// Global Variable: PTR_ms_numPriceModifiers_0094b760
// Address:  0x94b760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 22 b0 00 00 00 00 00
// Decoded value:   00b022a0

pointer PTR_ms_numPriceModifiers_0094b760 = 00b022a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x680e70` | CShopping::Save | CShopping | READ | No |
| `0x680f3c` | CShopping::Load | CShopping | READ | No |
| `0x52f0c8` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f254` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f2d4` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52efe8` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e020` | CShopping::Init | CShopping | READ | No |
| `0x52e304` | CShopping::ShutdownForRestart | CShopping | READ | No |
| `0x52e79c` | CShopping::LoadPrices | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb022a0` | — | — | — | DATA | No |
