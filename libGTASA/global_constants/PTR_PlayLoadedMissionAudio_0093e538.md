# Global `PTR_PlayLoadedMissionAudio_0093e538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e538` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 13 58 00 00 00 00 00`

**Decoded Value:** `00581378`

### C-like Declaration

```c
// Global Variable: PTR_PlayLoadedMissionAudio_0093e538
// Address:  0x93e538
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 13 58 00 00 00 00 00
// Decoded value:   00581378

pointer PTR_PlayLoadedMissionAudio_0093e538 = 00581378;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a914` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x581378` | CAEScriptAudioEntity::PlayLoadedMissionAudio | — | — | DATA | No |
