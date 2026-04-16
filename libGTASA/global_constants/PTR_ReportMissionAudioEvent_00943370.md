# Global `PTR_ReportMissionAudioEvent_00943370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba9c`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_00943370
// Address:  0x943370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c ba 59 00 00 00 00 00
// Decoded value:   0059ba9c

pointer PTR_ReportMissionAudioEvent_00943370 = 0059ba9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324584` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba9c` | CAudioEngine::ReportMissionAudioEvent | — | — | DATA | No |
