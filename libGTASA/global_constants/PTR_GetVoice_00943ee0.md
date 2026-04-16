# Global `PTR_GetVoice_00943ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 7c 57 00 00 00 00 00`

**Decoded Value:** `00577cb8`

### C-like Declaration

```c
// Global Variable: PTR_GetVoice_00943ee0
// Address:  0x943ee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 7c 57 00 00 00 00 00
// Decoded value:   00577cb8

pointer PTR_GetVoice_00943ee0 = 00577cb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c64` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x577cb8` | CAEPedSpeechAudioEntity::GetVoice | — | — | DATA | No |
