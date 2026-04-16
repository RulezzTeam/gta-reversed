# Global `gPlySpeechVoiceToBankLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x976110` |
| **Type** | `short[20]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** PlySpeech.h:53

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b2 02 b3 02 b4 02 b5 02 b6 02 b7 02 b8 02 b9 02 ba 02 bb 02 bc 02 bd 02 be 02 bf 02 c0 02 c1 02 c2 02 c3 02 c4 02 c5 02`

### C-like Declaration

```c
// Global Variable: gPlySpeechVoiceToBankLookup
// Address:  0x976110
// Type:     short[20]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PlySpeech.h:53

// Raw bytes (hex): b2 02 b3 02 b4 02 b5 02 b6 02 b7 02 b8 02 b9 02 ba 02 bb 02 bc 02 bd 02 be 02 bf 02 c0 02 c1 02 c2 02 c3 02 c4 02 c5 02

short[20] gPlySpeechVoiceToBankLookup = 0xb202b302b402b502;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a310` | — | — | DATA | No |
| `0x576718` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | DATA | No |
