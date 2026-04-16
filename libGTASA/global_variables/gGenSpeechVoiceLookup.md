# Global `gGenSpeechVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9688f8` |
| **Type** | `char[209][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4180 bytes |

## Comments

**EOL Comment:** GenSpeech.h:218

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `56 4f 49 43 45 5f 47 45 4e 5f 42 42 44 59 47 31 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 42 44 59 47 32 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 4f 52 49 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 4f 53 54 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 42 45 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 42 55 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 43 52 50 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 50 52 4f 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 52 49 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 53 54 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 44 52 55 47 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 45 52 41 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 45 52 42 ...`

### C-like Declaration

```c
// Global Variable: gGenSpeechVoiceLookup
// Address:  0x9688f8
// Type:     char[209][20]
// Size:     4180 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GenSpeech.h:218

// Raw bytes (hex): 56 4f 49 43 45 5f 47 45 4e 5f 42 42 44 59 47 31 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 42 44 59 47 32 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 4f 52 49 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 4f 53 54 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 42 45 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 42 55 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 43 52 50 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 50 52 4f 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 52 49 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 46 59 53 54 00 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 44 52 55 47 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 45 52 41 00 00 00 00 56 4f 49 43 45 5f 47 45 4e 5f 42 49 4b 45 52 42 ...

char[209][20] gGenSpeechVoiceLookup = 0x564f4943455f4745;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f878` | — | — | DATA | No |
| `0x577cfc` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | PARAM | No |
