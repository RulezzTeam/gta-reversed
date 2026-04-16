# Global `PTR_PreloadCutsceneTrack_0093f6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f6e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 ff 56 00 00 00 00 00`

**Decoded Value:** `0056ffa0`

### C-like Declaration

```c
// Global Variable: PTR_PreloadCutsceneTrack_0093f6e0
// Address:  0x93f6e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 ff 56 00 00 00 00 00
// Decoded value:   0056ffa0

pointer PTR_PreloadCutsceneTrack_0093f6e0 = 0056ffa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cc64` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56ffa0` | CAECutsceneTrackManager::PreloadCutsceneTrack | — | — | DATA | No |
