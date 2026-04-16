# Global `PTR_CanPedHoldConversation_00945258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 89 57 00 00 00 00 00`

**Decoded Value:** `00578984`

### C-like Declaration

```c
// Global Variable: PTR_CanPedHoldConversation_00945258
// Address:  0x945258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 89 57 00 00 00 00 00
// Decoded value:   00578984

pointer PTR_CanPedHoldConversation_00945258 = 00578984;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328354` | CAEPedSpeechAudioEntity::CanPedHoldConversation | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x578984` | CAEPedSpeechAudioEntity::CanPedHoldConversation | — | — | DATA | No |
