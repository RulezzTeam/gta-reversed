# Global `gPainLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9806ee` |
| **Type** | `short[22][3][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 264 bytes |

## Comments

**EOL Comment:** Pain.h:21

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 0d 00 ff ff ff ff ff ff ff ff 0e 00 18 00 ff ff ff ff ff ff ff ff 19 00 21 00 ff ff ff ff ff ff ff ff 22 00 27 00 ff ff ff ff ff ff ff ff 28 00 3f 00 ff ff ff ff ff ff ff ff 40 00 4e 00 ff ff ff ff ff ff ff ff 4f 00 56 00 ff ff ff ff ff ff ff ff 57 00 64 00 ff ff ff ff ff ff ff ff 65 00 79 00 ff ff ff ff ff ff ff ff 7a 00 7f 00 ff ff ff ff ff ff ff ff 80 00 85 00 ff ff ff ff ff ff ff ff 86 00 8f 00 ff ff ff ff ff ff ff ff 90 00 9b 00 ff ff ff ff ff ff ff ff 9c 00 a2 00 ff ff ff ff ff ff ff ff a3 00 a8 00 ff ff ff ff ff ff ff ff ff ff ff ff 00 00 18 00 00 00 06 00 ff ff ff ff 19 00 23 00 07 00 12 00 ff ff ff ff 24 00 2d 00 13 00 23 00 ff ff ff ff 2e 00 57 00 24 00 44 00 ff ff ff ff 58 00 66 00 45 00 53 00 ff ff ff ff 67 00 77 00 54 00 5e 00 ff ff ff ff ...`

### C-like Declaration

```c
// Global Variable: gPainLookup
// Address:  0x9806ee
// Type:     short[22][3][2]
// Size:     264 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Pain.h:21

// Raw bytes (hex): 00 00 0d 00 ff ff ff ff ff ff ff ff 0e 00 18 00 ff ff ff ff ff ff ff ff 19 00 21 00 ff ff ff ff ff ff ff ff 22 00 27 00 ff ff ff ff ff ff ff ff 28 00 3f 00 ff ff ff ff ff ff ff ff 40 00 4e 00 ff ff ff ff ff ff ff ff 4f 00 56 00 ff ff ff ff ff ff ff ff 57 00 64 00 ff ff ff ff ff ff ff ff 65 00 79 00 ff ff ff ff ff ff ff ff 7a 00 7f 00 ff ff ff ff ff ff ff ff 80 00 85 00 ff ff ff ff ff ff ff ff 86 00 8f 00 ff ff ff ff ff ff ff ff 90 00 9b 00 ff ff ff ff ff ff ff ff 9c 00 a2 00 ff ff ff ff ff ff ff ff a3 00 a8 00 ff ff ff ff ff ff ff ff ff ff ff ff 00 00 18 00 00 00 06 00 ff ff ff ff 19 00 23 00 07 00 12 00 ff ff ff ff 24 00 2d 00 13 00 23 00 ff ff ff ff 2e 00 57 00 24 00 44 00 ff ff ff ff 58 00 66 00 45 00 53 00 ff ff ff ff 67 00 77 00 54 00 5e 00 ff ff ff ff ...

short[22][3][2] gPainLookup = 0x00000d00ffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ddc0` | — | — | DATA | No |
| `0x57656c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | DATA | No |
