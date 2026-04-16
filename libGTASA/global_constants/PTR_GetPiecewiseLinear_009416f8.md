# Global `PTR_GetPiecewiseLinear_009416f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 dd 56 00 00 00 00 00`

**Decoded Value:** `0056dd64`

### C-like Declaration

```c
// Global Variable: PTR_GetPiecewiseLinear_009416f8
// Address:  0x9416f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 dd 56 00 00 00 00 00
// Decoded value:   0056dd64

pointer PTR_GetPiecewiseLinear_009416f8 = 0056dd64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320c94` | CAEAudioUtility::GetPiecewiseLinear | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dd64` | CAEAudioUtility::GetPiecewiseLinear | — | — | DATA | No |
