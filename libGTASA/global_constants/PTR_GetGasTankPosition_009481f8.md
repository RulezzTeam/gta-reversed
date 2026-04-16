# Global `PTR_GetGasTankPosition_009481f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9481f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 5e 7b 00 00 00 00 00`

**Decoded Value:** `007b5e38`

### C-like Declaration

```c
// Global Variable: PTR_GetGasTankPosition_009481f8
// Address:  0x9481f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 5e 7b 00 00 00 00 00
// Decoded value:   007b5e38

pointer PTR_GetGasTankPosition_009481f8 = 007b5e38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e294` | CVehicle::GetGasTankPosition | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b5e38` | CVehicle::GetGasTankPosition | — | — | DATA | No |
