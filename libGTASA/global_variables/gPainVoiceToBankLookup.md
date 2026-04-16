# Global `gPainVoiceToBankLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9806e8` |
| **Type** | `short[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments

**EOL Comment:** Pain.h:19

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `90 00 91 00 92 00`

### C-like Declaration

```c
// Global Variable: gPainVoiceToBankLookup
// Address:  0x9806e8
// Type:     short[3]
// Size:     6 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Pain.h:19

// Raw bytes (hex): 90 00 91 00 92 00

short[3] gPainVoiceToBankLookup = 0x900091009200;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb50` | — | — | DATA | No |
| `0x5763c8` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |
