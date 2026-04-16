# Global `PTR_SetChannelFlags_00947f48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947f48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 da 56 00 00 00 00 00`

**Decoded Value:** `0056dac8`

### C-like Declaration

```c
// Global Variable: PTR_SetChannelFlags_00947f48
// Address:  0x947f48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 da 56 00 00 00 00 00
// Decoded value:   0056dac8

pointer PTR_SetChannelFlags_00947f48 = 0056dac8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dd34` | CAEAudioHardware::SetChannelFlags | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dac8` | CAEAudioHardware::SetChannelFlags | — | — | DATA | No |
