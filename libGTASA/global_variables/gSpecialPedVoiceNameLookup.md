# Global `gSpecialPedVoiceNameLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9807f6` |
| **Type** | `char[45][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 900 bytes |

## Comments

**EOL Comment:** ModelToVoice.h:8

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `47 41 4e 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 47 41 4e 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 47 41 4e 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 4e 55 52 47 52 4c 31 00 00 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: gSpecialPedVoiceNameLookup
// Address:  0x9807f6
// Type:     char[45][20]
// Size:     900 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelToVoice.h:8

// Raw bytes (hex): 47 41 4e 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 47 41 4e 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 47 41 4e 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 4d 45 43 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 47 55 4e 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 31 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 32 00 00 00 00 00 00 00 00 00 00 00 00 00 43 4f 50 47 52 4c 33 00 00 00 00 00 00 00 00 00 00 00 00 00 4e 55 52 47 52 4c 31 00 00 00 00 00 00 00 00 00 ...

char[45][20] gSpecialPedVoiceNameLookup = 0x47414e47524c3100;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b988` | — | — | DATA | No |
| `0x578c44` | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | PARAM | No |
| `0x578688` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | PARAM | No |
| `0x5787c0` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | PARAM | No |
