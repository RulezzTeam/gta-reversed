# Global `s_PED_TYPE_EMG_0084a7d1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84a7d1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 45 44 5f 54 59 50 45 5f 45 4d 47 00`

**Decoded Value:** `PED_TYPE_EMG`

### C-like Declaration

```c
// Global Variable: s_PED_TYPE_EMG_0084a7d1
// Address:  0x84a7d1
// Type:     string
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 45 44 5f 54 59 50 45 5f 45 4d 47 00
// Decoded value:   PED_TYPE_EMG

const char* s_PED_TYPE_EMG_0084a7d1 = "PED_TYPE_EMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x982320` | — | — | DATA | No |
| `0x577c34` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | PARAM | No |
