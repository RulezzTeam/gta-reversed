# Global `PTR_GetMissionAudioPosition_00945f98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945f98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 15 58 00 00 00 00 00`

**Decoded Value:** `005815e8`

### C-like Declaration

```c
// Global Variable: PTR_GetMissionAudioPosition_00945f98
// Address:  0x945f98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 15 58 00 00 00 00 00
// Decoded value:   005815e8

pointer PTR_GetMissionAudioPosition_00945f98 = 005815e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329dd4` | CAEScriptAudioEntity::GetMissionAudioPosition | CAEScriptAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5815e8` | CAEScriptAudioEntity::GetMissionAudioPosition | — | — | DATA | No |
