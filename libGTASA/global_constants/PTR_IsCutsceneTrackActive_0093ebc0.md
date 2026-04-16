# Global `PTR_IsCutsceneTrackActive_0093ebc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ebc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 b7 59 00 00 00 00 00`

**Decoded Value:** `0059b7d4`

### C-like Declaration

```c
// Global Variable: PTR_IsCutsceneTrackActive_0093ebc0
// Address:  0x93ebc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 b7 59 00 00 00 00 00
// Decoded value:   0059b7d4

pointer PTR_IsCutsceneTrackActive_0093ebc0 = 0059b7d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b624` | CAudioEngine::IsCutsceneTrackActive | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b7d4` | CAudioEngine::IsCutsceneTrackActive | — | — | DATA | No |
