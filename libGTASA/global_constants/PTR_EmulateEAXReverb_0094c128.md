# Global `PTR_EmulateEAXReverb_0094c128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 45 9b 00 00 00 00 00`

**Decoded Value:** `009b45fc`

### C-like Declaration

```c
// Global Variable: PTR_EmulateEAXReverb_0094c128
// Address:  0x94c128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 45 9b 00 00 00 00 00
// Decoded value:   009b45fc

pointer PTR_EmulateEAXReverb_0094c128 = 009b45fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe164` | alc_initconfig | — | READ | No |
| `0x4043f4` | ReverbUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b45fc` | — | — | — | DATA | No |
