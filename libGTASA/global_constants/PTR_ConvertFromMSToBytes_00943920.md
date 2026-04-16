# Global `PTR_ConvertFromMSToBytes_00943920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 de 56 00 00 00 00 00`

**Decoded Value:** `0056dec0`

### C-like Declaration

```c
// Global Variable: PTR_ConvertFromMSToBytes_00943920
// Address:  0x943920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 de 56 00 00 00 00 00
// Decoded value:   0056dec0

pointer PTR_ConvertFromMSToBytes_00943920 = 0056dec0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3250e4` | CAEAudioUtility::ConvertFromMSToBytes | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dec0` | CAEAudioUtility::ConvertFromMSToBytes | — | — | DATA | No |
