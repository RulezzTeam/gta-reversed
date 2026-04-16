# Global `gGfdSpeechVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x97e360` |
| **Type** | `char[18][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 360 bytes |

## Comments

**EOL Comment:** GfdSpeech.h:27

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `56 4f 49 43 45 5f 47 46 44 5f 42 41 52 42 41 52 41 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 4f 42 41 52 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 59 42 41 52 42 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 59 54 41 54 54 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 43 41 54 41 4c 49 4e 41 00 00 56 4f 49 43 45 5f 47 46 44 5f 44 45 4e 49 53 45 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 48 45 4c 45 4e 41 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 4b 41 54 49 45 00 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 4d 49 43 48 45 4c 4c 45 00 00 56 4f 49 43 45 5f 47 46 44 5f 4d 49 4c 4c 49 45 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 50 4f 4c 5f 41 4e 4e 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 57 46 59 42 55 52 47 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 57 46 59 43 4c 4f ...`

### C-like Declaration

```c
// Global Variable: gGfdSpeechVoiceLookup
// Address:  0x97e360
// Type:     char[18][20]
// Size:     360 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GfdSpeech.h:27

// Raw bytes (hex): 56 4f 49 43 45 5f 47 46 44 5f 42 41 52 42 41 52 41 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 4f 42 41 52 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 59 42 41 52 42 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 42 4d 59 54 41 54 54 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 43 41 54 41 4c 49 4e 41 00 00 56 4f 49 43 45 5f 47 46 44 5f 44 45 4e 49 53 45 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 48 45 4c 45 4e 41 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 4b 41 54 49 45 00 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 4d 49 43 48 45 4c 4c 45 00 00 56 4f 49 43 45 5f 47 46 44 5f 4d 49 4c 4c 49 45 00 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 50 4f 4c 5f 41 4e 4e 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 57 46 59 42 55 52 47 00 00 00 56 4f 49 43 45 5f 47 46 44 5f 57 46 59 43 4c 4f ...

char[18][20] gGfdSpeechVoiceLookup = 0x564f4943455f4746;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df00` | — | — | DATA | No |
| `0x577ee0` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | PARAM | No |
