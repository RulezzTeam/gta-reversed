# Global `PTR_PlayLoadedMissionAudio_00947b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947b80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba3c`

### C-like Declaration

```c
// Global Variable: PTR_PlayLoadedMissionAudio_00947b80
// Address:  0x947b80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c ba 59 00 00 00 00 00
// Decoded value:   0059ba3c

pointer PTR_PlayLoadedMissionAudio_00947b80 = 0059ba3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d5a4` | CAudioEngine::PlayLoadedMissionAudio | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba3c` | CAudioEngine::PlayLoadedMissionAudio | — | — | DATA | No |
