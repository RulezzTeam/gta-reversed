# Global `PTR_GetCurrentTimeInMilliseconds_009417e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9417e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 de 56 00 00 00 00 00`

**Decoded Value:** `0056de80`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentTimeInMilliseconds_009417e8
// Address:  0x9417e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 de 56 00 00 00 00 00
// Decoded value:   0056de80

pointer PTR_GetCurrentTimeInMilliseconds_009417e8 = 0056de80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320e74` | CAEAudioUtility::GetCurrentTimeInMilliseconds | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56de80` | CAEAudioUtility::GetCurrentTimeInMilliseconds | — | — | DATA | No |
