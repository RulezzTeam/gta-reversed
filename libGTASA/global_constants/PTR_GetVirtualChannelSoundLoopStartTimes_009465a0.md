# Global `PTR_GetVirtualChannelSoundLoopStartTimes_009465a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9465a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d354`

### C-like Declaration

```c
// Global Variable: PTR_GetVirtualChannelSoundLoopStartTimes_009465a0
// Address:  0x9465a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 d3 56 00 00 00 00 00
// Decoded value:   0056d354

pointer PTR_GetVirtualChannelSoundLoopStartTimes_009465a0 = 0056d354;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a9e4` | CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d354` | CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes | — | — | DATA | No |
