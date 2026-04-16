# Global `PTR_SetMusicMasterVolume_00945ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945ea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 b2 59 00 00 00 00 00`

**Decoded Value:** `0059b2f4`

### C-like Declaration

```c
// Global Variable: PTR_SetMusicMasterVolume_00945ea0
// Address:  0x945ea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 b2 59 00 00 00 00 00
// Decoded value:   0059b2f4

pointer PTR_SetMusicMasterVolume_00945ea0 = 0059b2f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329be4` | CAudioEngine::SetMusicMasterVolume | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b2f4` | CAudioEngine::SetMusicMasterVolume | — | — | DATA | No |
