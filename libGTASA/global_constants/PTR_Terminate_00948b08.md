# Global `PTR_Terminate_00948b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 88 57 00 00 00 00 00`

**Decoded Value:** `005788bc`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_00948b08
// Address:  0x948b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 88 57 00 00 00 00 00
// Decoded value:   005788bc

pointer PTR_Terminate_00948b08 = 005788bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f4b4` | CAEPedSpeechAudioEntity::Terminate | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5788bc` | CAEPedSpeechAudioEntity::Terminate | — | — | DATA | No |
