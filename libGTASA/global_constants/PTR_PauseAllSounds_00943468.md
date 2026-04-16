# Global `PTR_PauseAllSounds_00943468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 db 56 00 00 00 00 00`

**Decoded Value:** `0056db58`

### C-like Declaration

```c
// Global Variable: PTR_PauseAllSounds_00943468
// Address:  0x943468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 db 56 00 00 00 00 00
// Decoded value:   0056db58

pointer PTR_PauseAllSounds_00943468 = 0056db58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324774` | CAEAudioHardware::PauseAllSounds | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db58` | CAEAudioHardware::PauseAllSounds | — | — | DATA | No |
