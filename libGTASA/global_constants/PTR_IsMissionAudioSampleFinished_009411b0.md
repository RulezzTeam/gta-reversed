# Global `PTR_IsMissionAudioSampleFinished_009411b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9411b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 12 58 00 00 00 00 00`

**Decoded Value:** `005812c4`

### C-like Declaration

```c
// Global Variable: PTR_IsMissionAudioSampleFinished_009411b0
// Address:  0x9411b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 12 58 00 00 00 00 00
// Decoded value:   005812c4

pointer PTR_IsMissionAudioSampleFinished_009411b0 = 005812c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320204` | CAEScriptAudioEntity::IsMissionAudioSampleFinished | CAEScriptAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5812c4` | CAEScriptAudioEntity::IsMissionAudioSampleFinished | — | — | DATA | No |
