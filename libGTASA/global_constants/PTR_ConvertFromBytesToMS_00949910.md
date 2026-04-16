# Global `PTR_ConvertFromBytesToMS_00949910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 de 56 00 00 00 00 00`

**Decoded Value:** `0056de98`

### C-like Declaration

```c
// Global Variable: PTR_ConvertFromBytesToMS_00949910
// Address:  0x949910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 de 56 00 00 00 00 00
// Decoded value:   0056de98

pointer PTR_ConvertFromBytesToMS_00949910 = 0056de98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3310c4` | CAEAudioUtility::ConvertFromBytesToMS | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56de98` | CAEAudioUtility::ConvertFromBytesToMS | — | — | DATA | No |
