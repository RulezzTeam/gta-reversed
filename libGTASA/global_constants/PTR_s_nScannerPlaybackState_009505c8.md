# Global `PTR_s_nScannerPlaybackState_009505c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `96 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab996`

### C-like Declaration

```c
// Global Variable: PTR_s_nScannerPlaybackState_009505c8
// Address:  0x9505c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 96 b9 ca 00 00 00 00 00
// Decoded value:   00cab996

pointer PTR_s_nScannerPlaybackState_009505c8 = 00cab996;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57a998` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ae0c` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ae38` | CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ae9c` | CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists | CAEPoliceScannerAudioEntity | READ | No |
| `0x57afe4` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a320` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a4f8` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a76c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a938` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a86c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x579a08` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579b10` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x579c14` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579e0c` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a0e8` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |
| `0x659568` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | READ | No |
| `0x658a40` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab996` | — | — | — | DATA | No |
