# Global `PTR_GetMissionAudioEvent_0093f560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba4c`

### C-like Declaration

```c
// Global Variable: PTR_GetMissionAudioEvent_0093f560
// Address:  0x93f560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c ba 59 00 00 00 00 00
// Decoded value:   0059ba4c

pointer PTR_GetMissionAudioEvent_0093f560 = 0059ba4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c964` | CAudioEngine::GetMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba4c` | CAudioEngine::GetMissionAudioEvent | — | — | DATA | No |
