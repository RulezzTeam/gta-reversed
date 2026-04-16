# Global `PTR_PlayPreloadedCutsceneTrack_00942510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942510` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 00 57 00 00 00 00 00`

**Decoded Value:** `00570040`

### C-like Declaration

```c
// Global Variable: PTR_PlayPreloadedCutsceneTrack_00942510
// Address:  0x942510
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 00 57 00 00 00 00 00
// Decoded value:   00570040

pointer PTR_PlayPreloadedCutsceneTrack_00942510 = 00570040;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3228c4` | CAECutsceneTrackManager::PlayPreloadedCutsceneTrack | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570040` | CAECutsceneTrackManager::PlayPreloadedCutsceneTrack | — | — | DATA | No |
