# Global `PTR_GetMissionAudioPosition_00948a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948a50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba54`

### C-like Declaration

```c
// Global Variable: PTR_GetMissionAudioPosition_00948a50
// Address:  0x948a50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 ba 59 00 00 00 00 00
// Decoded value:   0059ba54

pointer PTR_GetMissionAudioPosition_00948a50 = 0059ba54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f344` | CAudioEngine::GetMissionAudioPosition | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba54` | CAudioEngine::GetMissionAudioPosition | — | — | DATA | No |
