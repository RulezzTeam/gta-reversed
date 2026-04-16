# Global `PTR_TurnOffJetPack_00945360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 55 57 00 00 00 00 00`

**Decoded Value:** `0057554c`

### C-like Declaration

```c
// Global Variable: PTR_TurnOffJetPack_00945360
// Address:  0x945360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 55 57 00 00 00 00 00
// Decoded value:   0057554c

pointer PTR_TurnOffJetPack_00945360 = 0057554c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328564` | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57554c` | CAEPedAudioEntity::TurnOffJetPack | — | — | DATA | No |
