# Global `PTR_AttachMissionAudioToObject_00945580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba74`

### C-like Declaration

```c
// Global Variable: PTR_AttachMissionAudioToObject_00945580
// Address:  0x945580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 ba 59 00 00 00 00 00
// Decoded value:   0059ba74

pointer PTR_AttachMissionAudioToObject_00945580 = 0059ba74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3289a4` | CAudioEngine::AttachMissionAudioToObject | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba74` | CAudioEngine::AttachMissionAudioToObject | — | — | DATA | No |
