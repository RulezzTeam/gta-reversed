# Global `PTR_gEmgSpeechLookup_009505c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 47 97 00 00 00 00 00`

**Decoded Value:** `00974710`

### C-like Declaration

```c
// Global Variable: PTR_gEmgSpeechLookup_009505c0
// Address:  0x9505c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 47 97 00 00 00 00 00
// Decoded value:   00974710

pointer PTR_gEmgSpeechLookup_009505c0 = 00974710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578a84` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x576404` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x974710` | — | — | — | DATA | No |
