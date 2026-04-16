# Global `PTR_StopCutsceneTrack_00940398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 b6 59 00 00 00 00 00`

**Decoded Value:** `0059b6d0`

### C-like Declaration

```c
// Global Variable: PTR_StopCutsceneTrack_00940398
// Address:  0x940398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 b6 59 00 00 00 00 00
// Decoded value:   0059b6d0

pointer PTR_StopCutsceneTrack_00940398 = 0059b6d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e5d4` | CAudioEngine::StopCutsceneTrack | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b6d0` | CAudioEngine::StopCutsceneTrack | — | — | DATA | No |
