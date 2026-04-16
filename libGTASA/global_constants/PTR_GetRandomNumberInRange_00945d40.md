# Global `PTR_GetRandomNumberInRange_00945d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945d40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 dc 56 00 00 00 00 00`

**Decoded Value:** `0056dc24`

### C-like Declaration

```c
// Global Variable: PTR_GetRandomNumberInRange_00945d40
// Address:  0x945d40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 dc 56 00 00 00 00 00
// Decoded value:   0056dc24

pointer PTR_GetRandomNumberInRange_00945d40 = 0056dc24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329924` | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dc24` | CAEAudioUtility::GetRandomNumberInRange | — | — | DATA | No |
