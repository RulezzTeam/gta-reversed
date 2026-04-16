# Global `PTR_ReportMissionAudioEvent_0093df38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93df38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba84`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_0093df38
// Address:  0x93df38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 ba 59 00 00 00 00 00
// Decoded value:   0059ba84

pointer PTR_ReportMissionAudioEvent_0093df38 = 0059ba84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319d14` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba84` | CAudioEngine::ReportMissionAudioEvent | — | — | DATA | No |
