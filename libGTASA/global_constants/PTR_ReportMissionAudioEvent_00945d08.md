# Global `PTR_ReportMissionAudioEvent_00945d08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945d08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba8c`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_00945d08
// Address:  0x945d08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c ba 59 00 00 00 00 00
// Decoded value:   0059ba8c

pointer PTR_ReportMissionAudioEvent_00945d08 = 0059ba8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3298b4` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba8c` | CAudioEngine::ReportMissionAudioEvent | — | — | DATA | No |
