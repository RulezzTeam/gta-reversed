# Global `PTR_SetChannelVolume_0093ed40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ed40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 d2 56 00 00 00 00 00`

**Decoded Value:** `0056d204`

### C-like Declaration

```c
// Global Variable: PTR_SetChannelVolume_0093ed40
// Address:  0x93ed40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 d2 56 00 00 00 00 00
// Decoded value:   0056d204

pointer PTR_SetChannelVolume_0093ed40 = 0056d204;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b924` | CAEAudioHardware::SetChannelVolume | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d204` | CAEAudioHardware::SetChannelVolume | — | — | DATA | No |
