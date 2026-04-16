# Global `gPlySpeechVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x975f80` |
| **Type** | `char[20][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** PlySpeech.h:29

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `56 4f 49 43 45 5f 50 4c 59 5f 41 47 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 47 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 52 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 52 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 44 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 44 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 46 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 46 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 47 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 47 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 52 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 52 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 50 47 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: gPlySpeechVoiceLookup
// Address:  0x975f80
// Type:     char[20][20]
// Size:     400 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PlySpeech.h:29

// Raw bytes (hex): 56 4f 49 43 45 5f 50 4c 59 5f 41 47 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 47 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 52 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 41 52 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 44 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 44 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 46 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 46 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 47 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 47 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 52 00 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 43 52 32 00 00 00 00 00 00 00 56 4f 49 43 45 5f 50 4c 59 5f 50 47 00 00 00 00 ...

char[20][20] gPlySpeechVoiceLookup = 0x564f4943455f504c;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dee8` | — | — | DATA | No |
| `0x577d58` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | PARAM | No |
