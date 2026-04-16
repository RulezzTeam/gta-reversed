# Global `PTR_IsLoadingTuneActive_0093f870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c ab 59 00 00 00 00 00`

**Decoded Value:** `0059ab6c`

### C-like Declaration

```c
// Global Variable: PTR_IsLoadingTuneActive_0093f870
// Address:  0x93f870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c ab 59 00 00 00 00 00
// Decoded value:   0059ab6c

pointer PTR_IsLoadingTuneActive_0093f870 = 0059ab6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cf84` | CAudioEngine::IsLoadingTuneActive | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ab6c` | CAudioEngine::IsLoadingTuneActive | — | — | DATA | No |
