# Global `PTR_PlayPreloadedCutsceneTrack_009490e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9490e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 b6 59 00 00 00 00 00`

**Decoded Value:** `0059b6c4`

### C-like Declaration

```c
// Global Variable: PTR_PlayPreloadedCutsceneTrack_009490e8
// Address:  0x9490e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 b6 59 00 00 00 00 00
// Decoded value:   0059b6c4

pointer PTR_PlayPreloadedCutsceneTrack_009490e8 = 0059b6c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330074` | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b6c4` | CAudioEngine::PlayPreloadedCutsceneTrack | — | — | DATA | No |
