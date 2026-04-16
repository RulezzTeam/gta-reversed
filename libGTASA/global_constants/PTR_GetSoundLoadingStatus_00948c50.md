# Global `PTR_GetSoundLoadingStatus_00948c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948c50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d384`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundLoadingStatus_00948c50
// Address:  0x948c50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 d3 56 00 00 00 00 00
// Decoded value:   0056d384

pointer PTR_GetSoundLoadingStatus_00948c50 = 0056d384;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f744` | CAEAudioHardware::GetSoundLoadingStatus | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d384` | CAEAudioHardware::GetSoundLoadingStatus | — | — | DATA | No |
