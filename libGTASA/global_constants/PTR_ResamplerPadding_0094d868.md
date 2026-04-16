# Global `PTR_ResamplerPadding_0094d868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 55 82 00 00 00 00 00`

**Decoded Value:** `00825550`

### C-like Declaration

```c
// Global Variable: PTR_ResamplerPadding_0094d868
// Address:  0x94d868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 55 82 00 00 00 00 00
// Decoded value:   00825550

pointer PTR_ResamplerPadding_0094d868 = 00825550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x412864` | MixSource | — | READ | No |
| `0x40f90c` | CalcNonAttnSourceParams | — | READ | No |
| `0x40f2fc` | CalcSourceParams | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x825550` | — | — | — | DATA | No |
