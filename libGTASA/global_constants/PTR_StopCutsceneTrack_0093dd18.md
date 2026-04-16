# Global `PTR_StopCutsceneTrack_0093dd18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dd18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 00 57 00 00 00 00 00`

**Decoded Value:** `0057004c`

### C-like Declaration

```c
// Global Variable: PTR_StopCutsceneTrack_0093dd18
// Address:  0x93dd18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 00 57 00 00 00 00 00
// Decoded value:   0057004c

pointer PTR_StopCutsceneTrack_0093dd18 = 0057004c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3198d4` | CAECutsceneTrackManager::StopCutsceneTrack | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57004c` | CAECutsceneTrackManager::StopCutsceneTrack | — | — | DATA | No |
