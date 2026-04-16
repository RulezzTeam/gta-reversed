# Global `PTR_ReportMissionAudioEvent_00942338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc ba 59 00 00 00 00 00`

**Decoded Value:** `0059babc`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_00942338
// Address:  0x942338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc ba 59 00 00 00 00 00
// Decoded value:   0059babc

pointer PTR_ReportMissionAudioEvent_00942338 = 0059babc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322514` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59babc` | CAudioEngine::ReportMissionAudioEvent | — | — | DATA | No |
