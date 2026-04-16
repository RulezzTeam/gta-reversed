# Global `PTR_DisablePedSpeech_00941090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 89 57 00 00 00 00 00`

**Decoded Value:** `00578924`

### C-like Declaration

```c
// Global Variable: PTR_DisablePedSpeech_00941090
// Address:  0x941090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 89 57 00 00 00 00 00
// Decoded value:   00578924

pointer PTR_DisablePedSpeech_00941090 = 00578924;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ffc4` | CAEPedSpeechAudioEntity::DisablePedSpeech | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x578924` | CAEPedSpeechAudioEntity::DisablePedSpeech | — | — | DATA | No |
