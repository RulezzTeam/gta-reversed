# Global `PTR_s_SlotState_0094ad30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab9c8`

### C-like Declaration

```c
// Global Variable: PTR_s_SlotState_0094ad30
// Address:  0x94ad30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 b9 ca 00 00 00 00 00
// Decoded value:   00cab9c8

pointer PTR_s_SlotState_0094ad30 = 00cab9c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57aa80` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ac18` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ab88` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ad40` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | READ | No |
| `0x57af3c` | CAEPoliceScannerAudioEntity::PrepSlots | CAEPoliceScannerAudioEntity | READ | No |
| `0x57b0a8` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a3ec` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a584` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a634` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x579ab4` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579bc4` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x579cb8` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579d78` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579e44` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a19c` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab9c8` | — | — | — | DATA | No |
