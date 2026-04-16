# Global `PTR_PreloadMissionAudio_00947dc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947dc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba2c`

### C-like Declaration

```c
// Global Variable: PTR_PreloadMissionAudio_00947dc8
// Address:  0x947dc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c ba 59 00 00 00 00 00
// Decoded value:   0059ba2c

pointer PTR_PreloadMissionAudio_00947dc8 = 0059ba2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32da34` | CAudioEngine::PreloadMissionAudio | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba2c` | CAudioEngine::PreloadMissionAudio | — | — | DATA | No |
