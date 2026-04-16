# Global `PTR_GetRandomNumberInRange_0093e1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e1c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 db 56 00 00 00 00 00`

**Decoded Value:** `0056dbd0`

### C-like Declaration

```c
// Global Variable: PTR_GetRandomNumberInRange_0093e1c8
// Address:  0x93e1c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 db 56 00 00 00 00 00
// Decoded value:   0056dbd0

pointer PTR_GetRandomNumberInRange_0093e1c8 = 0056dbd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a234` | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dbd0` | CAEAudioUtility::GetRandomNumberInRange | — | — | DATA | No |
