# Global `PTR_AttachMissionAudioToPed_00945120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba6c`

### C-like Declaration

```c
// Global Variable: PTR_AttachMissionAudioToPed_00945120
// Address:  0x945120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c ba 59 00 00 00 00 00
// Decoded value:   0059ba6c

pointer PTR_AttachMissionAudioToPed_00945120 = 0059ba6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3280e4` | CAudioEngine::AttachMissionAudioToPed | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba6c` | CAudioEngine::AttachMissionAudioToPed | — | — | DATA | No |
