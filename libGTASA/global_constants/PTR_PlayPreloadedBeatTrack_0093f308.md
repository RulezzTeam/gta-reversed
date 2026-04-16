# Global `PTR_PlayPreloadedBeatTrack_0093f308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 b9 59 00 00 00 00 00`

**Decoded Value:** `0059b964`

### C-like Declaration

```c
// Global Variable: PTR_PlayPreloadedBeatTrack_0093f308
// Address:  0x93f308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 b9 59 00 00 00 00 00
// Decoded value:   0059b964

pointer PTR_PlayPreloadedBeatTrack_0093f308 = 0059b964;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c4b4` | CAudioEngine::PlayPreloadedBeatTrack | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b964` | CAudioEngine::PlayPreloadedBeatTrack | — | — | DATA | No |
