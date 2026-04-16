# Global `PTR_s_fVolumeOffset_0094eb28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab9fc`

### C-like Declaration

```c
// Global Variable: PTR_s_fVolumeOffset_0094eb28
// Address:  0x94eb28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc b9 ca 00 00 00 00 00
// Decoded value:   00cab9fc

pointer PTR_s_fVolumeOffset_0094eb28 = 00cab9fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57aa74` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ac0c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ab7c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ac90` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57b098` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a578` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a6cc` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a7f0` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x579aa4` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579bb8` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x579cac` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579d6c` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579e38` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x659574` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | READ | No |
| `0x658a54` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab9fc` | — | — | — | DATA | No |
