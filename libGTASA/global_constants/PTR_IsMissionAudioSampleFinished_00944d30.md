# Global `PTR_IsMissionAudioSampleFinished_00944d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944d30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba44`

### C-like Declaration

```c
// Global Variable: PTR_IsMissionAudioSampleFinished_00944d30
// Address:  0x944d30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 ba 59 00 00 00 00 00
// Decoded value:   0059ba44

pointer PTR_IsMissionAudioSampleFinished_00944d30 = 0059ba44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327904` | CAudioEngine::IsMissionAudioSampleFinished | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba44` | CAudioEngine::IsMissionAudioSampleFinished | — | — | DATA | No |
