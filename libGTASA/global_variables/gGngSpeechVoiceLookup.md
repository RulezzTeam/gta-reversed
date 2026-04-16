# Global `gGngSpeechVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9783e8` |
| **Type** | `char[52][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1040 bytes |

## Comments

**EOL Comment:** GngSpeech.h:61

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 31 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 32 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 33 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 34 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 35 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 49 47 5f 42 45 41 52 00 00 56 4f 49 43 45 5f 47 4e 47 5f 43 45 53 41 52 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 31 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 32 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 33 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 35 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 57 41 49 4e 45 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 46 41 4d 31 00 00 ...`

### C-like Declaration

```c
// Global Variable: gGngSpeechVoiceLookup
// Address:  0x9783e8
// Type:     char[52][20]
// Size:     1040 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GngSpeech.h:61

// Raw bytes (hex): 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 31 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 32 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 33 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 34 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 41 4c 4c 41 53 35 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 42 49 47 5f 42 45 41 52 00 00 56 4f 49 43 45 5f 47 4e 47 5f 43 45 53 41 52 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 31 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 32 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 33 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 4e 42 35 00 00 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 44 57 41 49 4e 45 00 00 00 00 56 4f 49 43 45 5f 47 4e 47 5f 46 41 4d 31 00 00 ...

char[52][20] gGngSpeechVoiceLookup = 0x564f4943455f474e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9d8` | — | — | DATA | No |
| `0x577eb0` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | PARAM | No |
