# Global `PTR_GetSoundHeadroom_00945ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945ee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d308`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundHeadroom_00945ee0
// Address:  0x945ee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 d3 56 00 00 00 00 00
// Decoded value:   0056d308

pointer PTR_GetSoundHeadroom_00945ee0 = 0056d308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329c64` | CAEAudioHardware::GetSoundHeadroom | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d308` | CAEAudioHardware::GetSoundHeadroom | — | — | DATA | No |
