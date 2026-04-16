# Global `PTR_ReportMissionAudioEvent_00942e68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942e68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 2c 58 00 00 00 00 00`

**Decoded Value:** `00582c38`

### C-like Declaration

```c
// Global Variable: PTR_ReportMissionAudioEvent_00942e68
// Address:  0x942e68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 2c 58 00 00 00 00 00
// Decoded value:   00582c38

pointer PTR_ReportMissionAudioEvent_00942e68 = 00582c38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323b74` | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582c38` | CAEScriptAudioEntity::ReportMissionAudioEvent | — | — | DATA | No |
