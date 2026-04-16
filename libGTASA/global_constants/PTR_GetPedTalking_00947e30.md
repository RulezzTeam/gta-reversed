# Global `PTR_GetPedTalking_00947e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947e30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 89 57 00 00 00 00 00`

**Decoded Value:** `0057890c`

### C-like Declaration

```c
// Global Variable: PTR_GetPedTalking_00947e30
// Address:  0x947e30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 89 57 00 00 00 00 00
// Decoded value:   0057890c

pointer PTR_GetPedTalking_00947e30 = 0057890c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32db04` | CAEPedSpeechAudioEntity::GetPedTalking | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57890c` | CAEPedSpeechAudioEntity::GetPedTalking | — | — | DATA | No |
