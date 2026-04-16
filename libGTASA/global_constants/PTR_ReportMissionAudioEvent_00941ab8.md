# Global `PTR_ReportMissionAudioEvent_00941ab8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941ab8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac ba 59 00 00 00 00 00`

**Decoded Value:** `0059baac`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_00941ab8
// Address:  0x941ab8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac ba 59 00 00 00 00 00
// Decoded value:   0059baac

pointer PTR_ReportMissionAudioEvent_00941ab8 = 0059baac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321414` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59baac` | CAudioEngine::ReportMissionAudioEvent | — | — | DATA | No |
