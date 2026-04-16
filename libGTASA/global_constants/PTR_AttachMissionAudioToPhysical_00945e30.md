# Global `PTR_AttachMissionAudioToPhysical_00945e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945e30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba7c`

### C-like Declaration

```c
// Global Variable: PTR_AttachMissionAudioToPhysical_00945e30
// Address:  0x945e30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ba 59 00 00 00 00 00
// Decoded value:   0059ba7c

pointer PTR_AttachMissionAudioToPhysical_00945e30 = 0059ba7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329b04` | CAudioEngine::AttachMissionAudioToPhysical | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba7c` | CAudioEngine::AttachMissionAudioToPhysical | — | — | DATA | No |
