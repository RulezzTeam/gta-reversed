# Global `PTR_GetVirtualChannelSoundLengths_0093e2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e2a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d340`

### C-like Declaration

```c
// Global Variable: PTR_GetVirtualChannelSoundLengths_0093e2a0
// Address:  0x93e2a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 d3 56 00 00 00 00 00
// Decoded value:   0056d340

pointer PTR_GetVirtualChannelSoundLengths_0093e2a0 = 0056d340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a3e4` | CAEAudioHardware::GetVirtualChannelSoundLengths | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d340` | CAEAudioHardware::GetVirtualChannelSoundLengths | — | — | DATA | No |
