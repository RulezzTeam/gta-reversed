# Global `PTR_ClearMissionAudio_009445a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9445a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba5c`

### C-like Declaration

```c
// Global Variable: PTR_ClearMissionAudio_009445a0
// Address:  0x9445a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c ba 59 00 00 00 00 00
// Decoded value:   0059ba5c

pointer PTR_ClearMissionAudio_009445a0 = 0059ba5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3269e4` | CAudioEngine::ClearMissionAudio | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba5c` | CAudioEngine::ClearMissionAudio | — | — | DATA | No |
