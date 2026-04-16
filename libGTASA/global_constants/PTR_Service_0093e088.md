# Global `PTR_Service_0093e088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c cb 56 00 00 00 00 00`

**Decoded Value:** `0056cb9c`

### C-like Declaration

```c
// Global Variable: PTR_Service_0093e088
// Address:  0x93e088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c cb 56 00 00 00 00 00
// Decoded value:   0056cb9c

pointer PTR_Service_0093e088 = 0056cb9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319fb4` | CAEAudioHardware::Service | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56cb9c` | CAEAudioHardware::Service | — | — | DATA | No |
