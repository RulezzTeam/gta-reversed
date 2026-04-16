# Global `PTR_VecForWaterNormalCalculation_0094b458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd05c`

### C-like Declaration

```c
// Global Variable: PTR_VecForWaterNormalCalculation_0094b458
// Address:  0x94b458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c d0 db 00 00 00 00 00
// Decoded value:   00dbd05c

pointer PTR_VecForWaterNormalCalculation_0094b458 = 00dbd05c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bec10` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdbc0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd05c` | — | — | — | DATA | No |
