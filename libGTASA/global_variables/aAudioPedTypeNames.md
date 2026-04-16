# Global `aAudioPedTypeNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982318` |
| **Type** | `char *[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.cpp:135

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c4 a7 84 00 00 00 00 00 d1 a7 84 00 00 00 00 00 de a7 84 00 00 00 00 00 ee a7 84 00 00 00 00 00 fc a7 84 00 00 00 00 00 09 a8 84 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: aAudioPedTypeNames
// Address:  0x982318
// Type:     char *[6]
// Size:     48 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEPedSpeechAudioEntity.cpp:135

// Raw bytes (hex): c4 a7 84 00 00 00 00 00 d1 a7 84 00 00 00 00 00 de a7 84 00 00 00 00 00 ee a7 84 00 00 00 00 00 fc a7 84 00 00 00 00 00 09 a8 84 00 00 00 00 00

char *[6] aAudioPedTypeNames = 0xc4a7840000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff00` | — | — | DATA | No |
| `0x577c28` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x84a7c4` | — | — | — | DATA | No |
