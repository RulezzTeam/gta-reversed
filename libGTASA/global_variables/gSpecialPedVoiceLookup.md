# Global `gSpecialPedVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x980b7a` |
| **Type** | `Int16[45][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 270 bytes |

## Comments

**EOL Comment:** ModelToVoice.h:58

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `05 00 04 00 01 00 05 00 04 00 01 00 05 00 04 00 01 00 08 00 04 00 01 00 08 00 04 00 01 00 08 00 04 00 01 00 06 00 04 00 01 00 06 00 04 00 01 00 06 00 04 00 01 00 00 00 04 00 01 00 00 00 04 00 01 00 00 00 04 00 01 00 07 00 04 00 01 00 07 00 04 00 01 00 07 00 04 00 01 00 09 00 04 00 01 00 09 00 04 00 01 00 09 00 04 00 01 00 ff ff ff ff 00 00 ff ff ff ff 00 00 ff ff ff ff 00 00 17 00 03 00 00 00 ff ff ff ff 00 00 20 00 01 00 00 00 ff ff ff ff 00 00 20 00 03 00 00 00 19 00 03 00 00 00 1a 00 03 00 00 00 1a 00 03 00 00 00 06 00 03 00 00 00 28 00 03 00 00 00 26 00 03 00 00 00 ff ff ff ff 00 00 20 00 03 00 00 00 ff ff ff ff 00 00 ff ff ff ff 00 00 0b 00 03 00 00 00 ff ff ff ff 00 00 25 00 03 00 00 00 04 00 04 00 01 00 05 00 03 00 00 00 05 00 03 00 00 00 11 00 03 00 ...`

### C-like Declaration

```c
// Global Variable: gSpecialPedVoiceLookup
// Address:  0x980b7a
// Type:     Int16[45][3]
// Size:     270 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelToVoice.h:58

// Raw bytes (hex): 05 00 04 00 01 00 05 00 04 00 01 00 05 00 04 00 01 00 08 00 04 00 01 00 08 00 04 00 01 00 08 00 04 00 01 00 06 00 04 00 01 00 06 00 04 00 01 00 06 00 04 00 01 00 00 00 04 00 01 00 00 00 04 00 01 00 00 00 04 00 01 00 07 00 04 00 01 00 07 00 04 00 01 00 07 00 04 00 01 00 09 00 04 00 01 00 09 00 04 00 01 00 09 00 04 00 01 00 ff ff ff ff 00 00 ff ff ff ff 00 00 ff ff ff ff 00 00 17 00 03 00 00 00 ff ff ff ff 00 00 20 00 01 00 00 00 ff ff ff ff 00 00 20 00 03 00 00 00 19 00 03 00 00 00 1a 00 03 00 00 00 1a 00 03 00 00 00 06 00 03 00 00 00 28 00 03 00 00 00 26 00 03 00 00 00 ff ff ff ff 00 00 20 00 03 00 00 00 ff ff ff ff 00 00 ff ff ff ff 00 00 0b 00 03 00 00 00 ff ff ff ff 00 00 25 00 03 00 00 00 04 00 04 00 01 00 05 00 03 00 00 00 05 00 03 00 00 00 11 00 03 00 ...

Int16[45][3] gSpecialPedVoiceLookup = 0x0500040001000500;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d130` | — | — | DATA | No |
| `0x578c98` | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | DATA | No |
| `0x5786ec` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | DATA | No |
| `0x578824` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | DATA | No |
