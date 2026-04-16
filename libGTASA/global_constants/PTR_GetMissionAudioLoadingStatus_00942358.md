# Global `PTR_GetMissionAudioLoadingStatus_00942358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba34`

### C-like Declaration

```c
// Global Variable: PTR_GetMissionAudioLoadingStatus_00942358
// Address:  0x942358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 ba 59 00 00 00 00 00
// Decoded value:   0059ba34

pointer PTR_GetMissionAudioLoadingStatus_00942358 = 0059ba34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322554` | CAudioEngine::GetMissionAudioLoadingStatus | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba34` | CAudioEngine::GetMissionAudioLoadingStatus | — | — | DATA | No |
