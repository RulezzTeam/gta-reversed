# Global `gEmgSpeechVoiceLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x97431c` |
| **Type** | `char[46][20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 920 bytes |

## Comments

**EOL Comment:** EmgSpeech.h:55

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 31 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 32 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 33 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 31 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 32 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 33 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 34 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 35 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 32 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 33 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 34 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 35 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 36 00 00 ...`

### C-like Declaration

```c
// Global Variable: gEmgSpeechVoiceLookup
// Address:  0x97431c
// Type:     char[46][20]
// Size:     920 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmgSpeech.h:55

// Raw bytes (hex): 56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 31 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 32 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 41 52 4d 59 33 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 31 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 32 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 33 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 34 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 45 4d 54 35 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 32 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 33 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 34 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 35 00 00 00 00 00 00 56 4f 49 43 45 5f 45 4d 47 5f 46 42 49 36 00 00 ...

char[46][20] gEmgSpeechVoiceLookup = 0x564f4943455f454d;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d790` | — | — | DATA | No |
| `0x577d2c` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | PARAM | No |
